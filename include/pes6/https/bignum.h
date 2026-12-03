/* PAL word sizes and interfaces adapted from SSLeay crypto/bn/bn.h. */
#ifndef PES6_HTTPS_BIGNUM_H
#define PES6_HTTPS_BIGNUM_H

#include "pes6/https/ssleay_091b_types.h"

enum { BN_BYTES = 8, BN_BITS2 = 64, BN_FLG_STATIC_DATA = 2 };
extern BIGNUM *func_00BA45C8(BIGNUM *number, int words);
extern BIGNUM *func_00BA4490(void);
extern BIGNUM *func_00BA46D0(BIGNUM *destination, const BIGNUM *source);
extern int func_00BA4808(BIGNUM *number, unsigned long word);
extern int func_00BA4188(unsigned long word);
extern void func_00BA4428(BIGNUM *number);
extern int func_00BA4268(const BIGNUM *number);
extern int func_00BA5F08(BIGNUM *number, unsigned long word);
extern int func_00BA6058(BIGNUM *number, unsigned long word);

#define bn_wexpand(number, words) \
    ((words) <= (number)->max ? (number) : func_00BA45C8((number), (words)))

#define bn_expand_bytes(number, bytes) \
    (((bytes) + BN_BYTES - 1) / BN_BYTES <= (number)->max \
         ? (number) : func_00BA45C8((number), (bytes) / BN_BYTES + 1))

#endif
