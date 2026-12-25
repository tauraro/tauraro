/* Runtime stress harness for the OC-MIR Stage 7C refcount fast path.
 *
 * Once threads exist, a release that finds the caller to be the ONLY owner (count 1 for class
 * instances / str buffers / closure envs, 0 extra owners for collection headers) skips the atomic
 * read-modify-write. That is sound only because no other thread can touch a uniquely owned value.
 * This harness checks both halves under TSan and ASan:
 *   - shared values (the main thread keeps one reference throughout) get retained and released
 *     concurrently by every worker: the atomic path must lose no update, and nothing may be freed;
 *   - every worker also churns its own unique object / str / collection through the fast path:
 *     each must be freed exactly once.
 * At the end the shared counts must be back to their initial values and the last releases free them.
 * Must print "OK". */
#define _TR_MAIN
#include "tauraro_types.h"
#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>

static int ITERS = 20000;    /* argv[1] overrides (TSan run uses fewer: it is ~50x slower) */
#define NT 4

typedef struct { size_t __rc; long long v; } Obj;                       /* class-shaped */
typedef struct { void* data; size_t len; size_t cap; size_t __rc; } Coll; /* collection header */

static _Atomic long long shared_obj_drops = 0;
static _Atomic long long unique_obj_drops = 0;
static _Atomic long long coll_frees = 0;
static void shared_drop(void* p) { (void)p; atomic_fetch_add(&shared_obj_drops, 1); }
static void unique_drop(void* p) { (void)p; atomic_fetch_add(&unique_obj_drops, 1); }

static Obj* g_obj;
static TrStr g_str;
static Coll* g_coll;

static void* worker(void* arg) {
    (void)arg;
    for (int i = 0; i < ITERS; i++) {
        /* shared: retain + release around a read */
        Obj* o = (Obj*)_tr_obj_retain(g_obj);
        if (o->v != 7) abort();
        _tr_obj_release(o, shared_drop);
        TrStr s = _tr_str_retain(g_str);
        if (s.len != 5) abort();
        _tr_str_release(s);
        _tr_coll_retain(g_coll);
        if (_tr_coll_last_ref(&g_coll->__rc)) { atomic_fetch_add(&coll_frees, 1); }
        /* unique: the fast path must free each exactly once */
        Obj* u = (Obj*)_tr_obj_alloc(sizeof(Obj));
        u->v = i;
        _tr_obj_release(u, unique_drop);
        TrStr us = _tr_str_new(8);
        _tr_str_release(us);
        Coll* uc = (Coll*)calloc(1, sizeof(Coll));
        if (_tr_coll_last_ref(&uc->__rc)) free(uc); else abort();
    }
    return NULL;
}

int main(int argc, char** argv) {
    if (argc > 1) ITERS = atoi(argv[1]);
    g_obj = (Obj*)_tr_obj_alloc(sizeof(Obj));
    g_obj->v = 7;
    g_str = _tr_str_new(5);
    g_coll = (Coll*)calloc(1, sizeof(Coll));
    _TR_MT_ON();
    pthread_t th[NT];
    for (int t = 0; t < NT; t++) pthread_create(&th[t], NULL, worker, NULL);
    for (int t = 0; t < NT; t++) pthread_join(th[t], NULL);
    if (atomic_load(&shared_obj_drops) != 0) { printf("FAIL shared object freed early\n"); return 1; }
    if (atomic_load(&coll_frees) != 0) { printf("FAIL shared collection freed early\n"); return 1; }
    if (atomic_load(&unique_obj_drops) != (long long)NT * ITERS) { printf("FAIL unique drops %lld\n", (long long)atomic_load(&unique_obj_drops)); return 1; }
    if (_TR_RC_LOAD(&g_obj->__rc) != 1 || _TR_RC_LOAD(g_str.rc) != 1 || _TR_RC_LOAD(&g_coll->__rc) != 0) {
        printf("FAIL counts obj=%zu str=%ld coll=%zu\n", (size_t)_TR_RC_LOAD(&g_obj->__rc), (long)_TR_RC_LOAD(g_str.rc), (size_t)_TR_RC_LOAD(&g_coll->__rc));
        return 1;
    }
    _tr_obj_release(g_obj, shared_drop);
    _tr_str_release(g_str);
    if (_tr_coll_last_ref(&g_coll->__rc)) free(g_coll); else { printf("FAIL final coll release\n"); return 1; }
    if (atomic_load(&shared_obj_drops) != 1) { printf("FAIL final object drop\n"); return 1; }
    printf("OK rc_unique_stress iters=%d threads=%d\n", ITERS, NT);
    return 0;
}
