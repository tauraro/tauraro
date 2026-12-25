/* Runtime stress harness for the three-state Once (roadmap 0.3b).
 * Each iteration, 4 threads race on one fresh _TrOnce with `_tr_once_begin`; the winner writes
 * a plain (non-atomic) payload and calls `_tr_once_finish`. Every loser must block until then
 * and read the payload fully written: under TSan a loser that ran ahead is a data race on the
 * payload, and without TSan it reads 0. Every 4th iteration the winner first aborts once, so a
 * waiter must retry and become the initialiser. Legacy `_tr_once_do` and `_tr_once_wait` are
 * mixed in. Prints "OK" on success. */
#define _TR_MAIN
#include "tauraro_types.h"
#include <pthread.h>
#include <sched.h>
#include <stdio.h>
#include <stdlib.h>

#define NT 4
static int ITERS = 2000;
static _TrOnce* volatile g_once;
static long long g_payload[4];          /* plain data published by the initialiser */
static _Atomic int g_gen = 0, g_done = 0, g_inits = 0, g_bad = 0, g_aborts = 0;

static void spin_gen(int want) {
    int n = 0;
    while (atomic_load_explicit(&g_gen, memory_order_acquire) != want) { if (++n > 2000) { sched_yield(); n = 0; } }
}

static void* worker(void* arg) {
    long id = (long)arg;
    for (int it = 1; it <= ITERS; it++) {
        spin_gen(it);
        _TrOnce* o = g_once;
        if (id == 3 && (it % 5) == 0) {
            _tr_once_wait(o);            /* pure waiter */
        } else {
            while (_tr_once_begin(o)) {
                if ((it % 4) == 0 && atomic_fetch_add(&g_aborts, 1) % 2 == 0) {
                    _tr_once_abort(o);   /* first initialiser of this round "fails" */
                    continue;
                }
                for (int k = 0; k < 4; k++) g_payload[k] = it * 10 + k;
                atomic_fetch_add(&g_inits, 1);
                _tr_once_finish(o);
                break;
            }
        }
        for (int k = 0; k < 4; k++) if (g_payload[k] != it * 10 + k) atomic_fetch_add(&g_bad, 1);
        if (!_tr_once_is_done(o) || _tr_once_do(o)) atomic_fetch_add(&g_bad, 1);
        atomic_fetch_add_explicit(&g_done, 1, memory_order_acq_rel);
    }
    return NULL;
}

int main(int argc, char** argv) {
    if (argc > 1) ITERS = atoi(argv[1]);
    _TR_MT_ON();
    /* single-threaded semantics of the legacy claim API */
    _TrOnce* o = _tr_once_new();
    if (!_tr_once_do(o) || _tr_once_do(o) || !_tr_once_is_done(o) || _tr_once_begin(o)) { printf("FAIL legacy\n"); return 1; }
    _tr_once_free(o);
    pthread_t t[NT];
    for (long i = 0; i < NT; i++) pthread_create(&t[i], NULL, worker, (void*)i);
    _TrOnce* prev = NULL;
    for (int it = 1; it <= ITERS; it++) {
        g_once = _tr_once_new();
        atomic_store_explicit(&g_done, 0, memory_order_relaxed);
        atomic_store_explicit(&g_gen, it, memory_order_release);
        int n = 0;
        while (atomic_load_explicit(&g_done, memory_order_acquire) != NT) { if (++n > 2000) { sched_yield(); n = 0; } }
        if (prev) _tr_once_free(prev);
        prev = g_once;
    }
    for (int i = 0; i < NT; i++) pthread_join(t[i], NULL);
    _tr_once_free(prev);
    if (atomic_load(&g_inits) != ITERS || atomic_load(&g_bad) != 0) {
        printf("FAIL once_stress inits=%d (want %d) bad=%d\n", atomic_load(&g_inits), ITERS, atomic_load(&g_bad));
        return 1;
    }
    printf("OK once_stress iters=%d aborts=%d\n", ITERS, atomic_load(&g_aborts));
    return 0;
}
