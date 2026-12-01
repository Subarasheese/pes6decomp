#ifndef PES6_HTTPS_SIGNATURE_METHODS_H
#define PES6_HTTPS_SIGNATURE_METHODS_H

#include "types.h"
#include "pes6/https/ssleay_091b_types.h"
typedef s32 (*PalSignMethod)(s32, const u8 *, u32, u8 *, u32 *, void *);
typedef s32 (*PalVerifyMethod)(s32, const u8 *, u32, const u8 *, u32, void *);
typedef struct {
    u8 reserved00[0x20];
    DSA *(*create)(void);
    void (*destroy)(DSA *);
    s32 (*size)(DSA *);
    s32 (*method2C)(s32, s32, s32, s32);
    PalSignMethod sign;
    PalVerifyMethod verify;
    DSA *(*duplicate)(DSA *);
} SignatureMethods;
extern SignatureMethods *func_00BAD1A0(void);
extern void func_00BB3380(s32, s32, s32, const char *, s32);

#endif
