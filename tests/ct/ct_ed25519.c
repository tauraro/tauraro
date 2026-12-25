/* Ed25519 signing for tests/ct/ct_taint.c: the runtime's TweetNaCl code, called directly
 * (the runtime header is included only for it). */
#include "tauraro_rt.h"
void ct_ed25519_sign(uint8_t* sig64, const uint8_t* msg, uint64_t n, const uint8_t* seed32) {
    uint8_t pk[32], sk[64], sm[64 + 256]; uint64_t smlen = 0;
    _tr_edkeypair(pk, sk, seed32);
    _tr_edsign(sm, &smlen, msg, n, sk);
    memcpy(sig64, sm, 64);
}
