/* PAL Montgomery context, adapted from SSLeay. See LICENSES/SSLeay.txt and THIRD_PARTY.md. */
#ifndef PES6_HTTPS_MONTGOMERY_STATE_H
#define PES6_HTTPS_MONTGOMERY_STATE_H

#include "pes6/https/ssleay_091b_types.h"

typedef struct bn_mont_ctx_st {
    int use_word;
    unsigned char reserved04[4];
    int ri;
    BIGNUM RR, N, Ni;
    unsigned long n0;
    int flags;
} BN_MONT_CTX;

extern void func_00BA5648(BN_MONT_CTX *ctx);
extern void func_00BA5690(BN_MONT_CTX *ctx);

#endif
