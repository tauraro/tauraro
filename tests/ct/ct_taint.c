/* tests/ct/ct_taint.c -- secret-taint constant-time check for the std crypto primitives.
 *
 * ctgrind-style, on MemorySanitizer: every secret input (keys, private scalars, plaintext,
 * nonces drawn from the OS RNG) is marked "uninitialised" with __msan_poison before the
 * primitive runs. MSan then reports any branch or memory address that depends on a secret
 * ("use-of-uninitialized-value"): exactly the two leaks a cache/branch timing attack
 * exploits. Arithmetic on secrets is fine and is not reported.
 *
 * Results that are public by design (a MAC check's accept/reject, a signature) are
 * unpoisoned with TRC_CT_DECLASSIFY inside the primitive (a no-op in normal builds).
 *
 * Build + run: scripts/ct_check.sh.  One primitive per process: ./ct_taint <name>
 */
#include <stdio.h>
#include <stdint.h>
#include <string.h>
#include <stdlib.h>
#include <sanitizer/msan_interface.h>

int64_t trc_digest(int64_t alg, const char* data, int64_t n, char* out);
int64_t trc_hmac(int64_t alg, const char* key, int64_t klen, const char* msg, int64_t mlen, char* out);
int64_t trc_hkdf_extract(int64_t alg, const char* salt, int64_t slen, const char* ikm, int64_t ilen, char* prk);
int64_t trc_hkdf_expand(int64_t alg, const char* prk, int64_t plen, const char* info, int64_t ilen, char* out, int64_t olen);
int64_t trc_aead_seal(int64_t alg, const char* key, const char* nonce, const char* aad, int64_t alen, const char* pt, int64_t n, char* out);
int64_t trc_aead_open(int64_t alg, const char* key, const char* nonce, const char* aad, int64_t alen, const char* ct, int64_t n, char* out);
int64_t trc_aes_ctr(const char* key, int64_t klen, const char* iv16, const char* in, int64_t n, char* out);
int64_t trc_x25519(char* qout, const char* scalar, const char* point);
int64_t trc_ct_eq(const char* a, int64_t alen, const char* b, int64_t blen);
int64_t trc_blake2b(const char* data, int64_t n, const char* key, int64_t klen, char* out, int64_t olen);
int64_t trc_sha3(int64_t bits, const char* data, int64_t n, char* out);
void* trc_pk_ec_from_private(int64_t cid, const char* priv, int64_t n);
int64_t trc_pk_sign(void* h, int64_t scheme, int64_t alg, const char* msg, int64_t mlen, char* out, int64_t cap, int64_t sig_raw);
int64_t trc_pk_ecdh(void* h, const char* peer, int64_t plen, char* out);
int64_t trc_pk_public_raw(void* h, char* out, int64_t cap);
void* trc_pk_rsa_from_parts(const char* buf, const int64_t* lens);
void trc_pk_free(void* h);
void ct_ed25519_sign(uint8_t* sig64, const uint8_t* msg, uint64_t n, const uint8_t* seed32);

#define SECRET(p, n) __msan_poison((p), (n))
#define PUBLIC(p, n) __msan_unpoison((p), (n))

static void fill(char* p, int n, int seed) { int i; for (i = 0; i < n; i++) p[i] = (char)(seed * 31 + i * 7 + 1); }

static int t_sha2(void) {
    char m[200], out[64]; int algs[3] = {256, 384, 512}, i;
    for (i = 0; i < 3; i++) { fill(m, 200, i); SECRET(m, 200); trc_digest(algs[i], m, 200, out); }
    return 0;
}
static int t_hmac(void) {
    char k[40], m[100], out[64]; int algs[4] = {1, 256, 384, 512}, i;
    for (i = 0; i < 4; i++) { fill(k, 40, i); fill(m, 100, i + 9); SECRET(k, 40); SECRET(m, 100); trc_hmac(algs[i], k, 40, m, 100, out); }
    return 0;
}
static int t_hkdf(void) {
    char salt[16], ikm[32], prk[64], okm[80];
    fill(salt, 16, 1); fill(ikm, 32, 2); SECRET(ikm, 32);
    trc_hkdf_extract(256, salt, 16, ikm, 32, prk);
    trc_hkdf_expand(256, prk, 32, "info", 4, okm, 80);
    trc_hkdf_extract(384, salt, 16, ikm, 32, prk);
    trc_hkdf_expand(384, prk, 48, "info", 4, okm, 80);
    return 0;
}
static int aead(int alg, int klen) {
    char key[32], nonce[12], aad[20], pt[100], ct[116], back[100];
    fill(key, klen, alg); fill(nonce, 12, 3); fill(aad, 20, 4); fill(pt, 100, 5);
    SECRET(key, klen); SECRET(pt, 100);
    trc_aead_seal(alg, key, nonce, aad, 20, pt, 100, ct);
    PUBLIC(ct, 116);                          /* the ciphertext and tag are sent on the wire */
    if (trc_aead_open(alg, key, nonce, aad, 20, ct, 116, back) != 100) { fprintf(stderr, "open failed\n"); return 1; }
    ct[5] ^= 1;                               /* a forged ciphertext must be rejected (the reject is public) */
    if (trc_aead_open(alg, key, nonce, aad, 20, ct, 116, back) != -1) { fprintf(stderr, "forgery accepted\n"); return 1; }
    return 0;
}
static int t_aes_gcm(void) { return aead(1, 16) | aead(2, 32); }
static int t_chacha20_poly1305(void) { return aead(3, 32); }
static int t_aes_ctr(void) {
    char key[32], iv[16], in[64], out[64];
    fill(key, 32, 1); fill(iv, 16, 2); fill(in, 64, 3); SECRET(key, 32); SECRET(in, 64);
    return trc_aes_ctr(key, 32, iv, in, 64, out) < 0;
}
static int t_x25519(void) {
    char sk[32], base[32] = {9}, pub[32], peer_sk[32], peer[32], shared[32];
    fill(sk, 32, 7); fill(peer_sk, 32, 8);
    trc_x25519(peer, peer_sk, base);          /* the peer's public key: public */
    SECRET(sk, 32);
    trc_x25519(pub, sk, base);
    trc_x25519(shared, sk, peer);
    return 0;
}
static int t_ed25519(void) {
    uint8_t seed[32], msg[50], sig[64]; int i;
    for (i = 0; i < 32; i++) seed[i] = (uint8_t)(i * 13 + 5);
    for (i = 0; i < 50; i++) msg[i] = (uint8_t)i;
    SECRET(seed, 32);
    ct_ed25519_sign(sig, msg, 50, seed);
    return 0;
}
static int t_ct_eq(void) {
    char a[32], b[32]; int r;
    fill(a, 32, 1); fill(b, 32, 1); b[31] ^= 1; SECRET(a, 32); SECRET(b, 32);
    r = (int)trc_ct_eq(a, 32, b, 32); PUBLIC(&r, sizeof r);
    return r != 0;
}
static int t_ecdsa_p256(void) {
    char d[32], msg[40], sig[80]; void* k; int64_t n;
    fill(d, 32, 11); d[0] = 0x31; fill(msg, 40, 2);
    SECRET(d, 32);
    k = trc_pk_ec_from_private(256, d, 32);
    if (!k) { fprintf(stderr, "key rejected\n"); return 1; }
    n = trc_pk_sign(k, 0, 256, msg, 40, sig, sizeof sig, 1);
    trc_pk_free(k);
    return n != 64;
}
static int t_ecdh_p256(void) {
    char d[32], d2[32], peer[65], out[48]; void* k; void* k2; int64_t n;
    fill(d, 32, 11); d[0] = 0x31; fill(d2, 32, 12); d2[0] = 0x22;
    k2 = trc_pk_ec_from_private(256, d2, 32);
    if (!k2 || trc_pk_public_raw(k2, peer, sizeof peer) != 65) { fprintf(stderr, "peer key\n"); return 1; }
    SECRET(d, 32);
    k = trc_pk_ec_from_private(256, d, 32);
    if (!k) { fprintf(stderr, "key rejected\n"); return 1; }
    n = trc_pk_ecdh(k, peer, 65, out);
    trc_pk_free(k); trc_pk_free(k2);
    return n != 32;
}

typedef int (*test_fn)(void);
static const struct { const char* name; test_fn fn; } TESTS[] = {
    {"sha2", t_sha2}, {"hmac", t_hmac}, {"hkdf", t_hkdf}, {"aes_gcm", t_aes_gcm},
    {"chacha20_poly1305", t_chacha20_poly1305}, {"aes_ctr", t_aes_ctr}, {"x25519", t_x25519},
    {"ed25519", t_ed25519}, {"ct_eq", t_ct_eq}, {"ecdsa_p256", t_ecdsa_p256}, {"ecdh_p256", t_ecdh_p256},
};

int main(int argc, char** argv) {
    size_t i;
    if (argc < 2) {
        for (i = 0; i < sizeof TESTS / sizeof TESTS[0]; i++) printf("%s\n", TESTS[i].name);
        return 0;
    }
    for (i = 0; i < sizeof TESTS / sizeof TESTS[0]; i++)
        if (strcmp(argv[1], TESTS[i].name) == 0) return TESTS[i].fn();
    fprintf(stderr, "unknown primitive %s\n", argv[1]);
    return 2;
}
