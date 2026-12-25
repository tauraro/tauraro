/* Runtime stress harness for the Shared[T]/Weak[T] control block (roadmap 0.3a).
 *
 * The last STRONG handle and the last WEAK handle of one box are dropped at the same time
 * on two different threads, many thousands of times. Before the Arc-style fix,
 * `_tr_shared_drop` freed the block when it saw weakcount == 0 after dropping the payload, and
 * `_tr_weak_drop` freed it when it saw refcount <= 0 after its own decrement, so both threads
 * could free the block (double free) or one could touch it after the other freed it (UAF).
 * Built with -fsanitize=address (UAF / double free) and -fsanitize=thread (unsynchronised
 * access to the freed block) by scripts/run_concurrency.sh; it must print "OK".
 *
 * Phases per iteration (two worker threads, lock-step via an atomic generation counter):
 *   0  strong drop  vs  weak drop                        (the classic last-drop race)
 *   1  strong drop  vs  weak upgrade + drop both         (upgrade must fail or win cleanly)
 *   2  strong drop  vs  weak clone + drop both weaks     (extra weak traffic)
 * Single-threaded semantics are also checked: upgrade after the last strong drop is NULL,
 * is_alive flips, the payload's drop runs exactly once. */
#define _TR_MAIN
#include "tauraro_types.h"
#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>
#include <sched.h>

static int ITERS = 5000;     /* argv[1] overrides (the TSan run uses fewer: it is ~50x slower) */

static _Atomic long long payload_drops = 0;
static void payload_drop(void* p) { (void)p; atomic_fetch_add(&payload_drops, 1); }

typedef struct { size_t __rc; long long v; } Payload;   /* refcounted class-shaped payload */

static _TrSharedBox* volatile g_box;
static _TrWeakBox* volatile g_weak;
static _Atomic int g_gen = 0;      /* bumped by main to start an iteration */
static _Atomic int g_done = 0;     /* workers finished this iteration */
static _Atomic int g_phase = 0;
static _Atomic long long upgrades_won = 0;

/* spin briefly (keeps the two drops close together), then yield so an oversubscribed CI
 * runner or a TSan build does not livelock */
static void spin_until_gen(int want) {
    int n = 0;
    while (atomic_load_explicit(&g_gen, memory_order_acquire) != want) { if (++n > 2000) { sched_yield(); n = 0; } }
}

static void* strong_thread(void* arg) {
    (void)arg;
    for (int it = 1; it <= ITERS; it++) {
        spin_until_gen(it);
        _tr_shared_drop(g_box);
        atomic_fetch_add_explicit(&g_done, 1, memory_order_acq_rel);
    }
    return NULL;
}

static void* weak_thread(void* arg) {
    (void)arg;
    for (int it = 1; it <= ITERS; it++) {
        spin_until_gen(it);
        _TrWeakBox* w = g_weak;
        int ph = atomic_load_explicit(&g_phase, memory_order_relaxed);
        if (ph == 1) {
            _TrSharedBox* s = _tr_weak_upgrade(w);
            if (s) { atomic_fetch_add(&upgrades_won, 1); _tr_shared_drop(s); }
            _tr_weak_drop(w);
        } else if (ph == 2) {
            _TrWeakBox* w2 = _tr_weak_clone(w);
            _tr_weak_drop(w);
            (void)_tr_weak_is_alive(w2);
            _tr_weak_drop(w2);
        } else {
            _tr_weak_drop(w);
        }
        atomic_fetch_add_explicit(&g_done, 1, memory_order_acq_rel);
    }
    return NULL;
}

int main(int argc, char** argv) {
    if (argc > 1) ITERS = atoi(argv[1]);
    _TR_MT_ON();
    /* single-threaded semantics */
    {
        long long before = atomic_load(&payload_drops);
        Payload* p = (Payload*)_tr_obj_alloc(sizeof(Payload));
        _TrSharedBox* b = _tr_shared_new(p, payload_drop);
        _TrWeakBox* w = _tr_weak_new(b);
        _TrSharedBox* up = _tr_weak_upgrade(w);
        if (up != b || !_tr_weak_is_alive(w)) { printf("FAIL upgrade-while-alive\n"); return 1; }
        _tr_shared_drop(up);
        _tr_shared_drop(b);
        if (_tr_weak_is_alive(w) || _tr_weak_upgrade(w) != NULL) { printf("FAIL upgrade-after-drop\n"); return 1; }
        if (atomic_load(&payload_drops) != before + 1) { printf("FAIL payload drop count\n"); return 1; }
        _tr_weak_drop(w);
        /* strong outlives weak */
        b = _tr_shared_new(_tr_checked_alloc(16), NULL);
        w = _tr_weak_new(b); _tr_weak_drop(w); _tr_shared_drop(b);
        /* a Weak created from a NULL box (never-assigned) is inert */
        w = _tr_weak_new(NULL); if (_tr_weak_is_alive(w) || _tr_weak_upgrade(w)) { printf("FAIL null weak\n"); return 1; }
        _tr_weak_drop(w);
    }
    atomic_store(&payload_drops, 0);
    pthread_t a, c;
    pthread_create(&a, NULL, strong_thread, NULL);
    pthread_create(&c, NULL, weak_thread, NULL);
    for (int it = 1; it <= ITERS; it++) {
        int ph = it % 3;
        _TrSharedBox* b;
        if (ph == 0) b = _tr_shared_new(_tr_checked_alloc(64), NULL);          /* plain free payload */
        else         b = _tr_shared_new(_tr_obj_alloc(sizeof(Payload)), payload_drop);
        g_box = b;
        g_weak = _tr_weak_new(b);
        atomic_store_explicit(&g_phase, ph, memory_order_relaxed);
        atomic_store_explicit(&g_done, 0, memory_order_relaxed);
        atomic_store_explicit(&g_gen, it, memory_order_release);
        int n = 0;
        while (atomic_load_explicit(&g_done, memory_order_acquire) != 2) { if (++n > 2000) { sched_yield(); n = 0; } }
    }
    pthread_join(a, NULL);
    pthread_join(c, NULL);
    long long expect = ITERS - ITERS / 3;   /* phases 1 and 2 use payload_drop */
    if (atomic_load(&payload_drops) != expect) {
        printf("FAIL payload drops %lld != %lld\n", (long long)atomic_load(&payload_drops), expect);
        return 1;
    }
    printf("OK shared_weak_stress iters=%d upgrades=%lld\n", ITERS, (long long)atomic_load(&upgrades_won));
    return 0;
}
