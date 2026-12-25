/* C "library" for tests/concurrency/ffi_foreign_thread.tr: runs a callback on a thread the
 * Tauraro runtime did not create. */
#include <pthread.h>
typedef void (*tr_cb)(int i, void* ud);
static pthread_t g_t; static tr_cb g_cb; static void* g_ud; static int g_n;
static void* body(void* a) { (void)a; for (int i = 0; i < g_n; i++) g_cb(i, g_ud); return 0; }
void foreign_start(void* cb, void* ud, int n) { g_cb = (tr_cb)cb; g_ud = ud; g_n = n; pthread_create(&g_t, 0, body, 0); }
void foreign_join(void) { pthread_join(g_t, 0); }
