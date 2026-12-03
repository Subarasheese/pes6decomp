#ifndef PES6_HTTPS_BLOCK_KEYS_H
#define PES6_HTTPS_BLOCK_KEYS_H

#include "types.h"

typedef struct HttpsBlockState HttpsBlockState;

extern s32 func_00BFC790(const u8 key[8], HttpsBlockState **state);
extern s32 func_00BFC118(const u8 key[8], const u8 iv[8], HttpsBlockState **state);
extern s32 func_00BFC880(const u8 key[8], const u8 iv[8], HttpsBlockState **state);
extern s32 func_00BFC208(const u8 key1[8], const u8 key2[8], const u8 key3[8],
                         HttpsBlockState **state);
extern s32 func_00BFC398(const u8 key1[8], const u8 key2[8], const u8 key3[8],
                         const u8 iv[8], HttpsBlockState **state);
extern s32 func_00BFC970(const u8 key1[8], const u8 key2[8], const u8 key3[8],
                         HttpsBlockState **state);
extern s32 func_00BFCB00(const u8 key1[8], const u8 key2[8], const u8 key3[8],
                         const u8 iv[8], HttpsBlockState **state);
extern s32 func_00BFC528(HttpsBlockState *state, const u8 *input, u8 *output, s32 blocks);
extern s32 func_00BFCC90(HttpsBlockState *state, const u8 *input, u8 *output, s32 blocks);
extern s32 func_00BFC5A8(HttpsBlockState *state, const u8 *input, u8 *output, s32 blocks);
extern s32 func_00BFCD10(HttpsBlockState *state, const u8 *input, u8 *output, s32 blocks);
extern s32 func_00BFC5E0(HttpsBlockState *state);
extern s32 func_00BFCD48(HttpsBlockState *state);
extern s32 func_00BFC628(HttpsBlockState *state);
extern s32 func_00BFCD90(HttpsBlockState *state);

extern s32 func_00BFCFC8(const u8 *input, const u8 key1[8], const u8 key2[8],
                         const u8 key3[8], u8 *output, s32 blocks);
extern s32 func_00BFD058(const u8 *input, const u8 key1[8], const u8 key2[8],
                         const u8 key3[8], u8 *output, s32 blocks);
extern s32 func_00BFD0E8(const u8 *input, const u8 key1[8], const u8 key2[8],
                         const u8 key3[8], u8 *output, const u8 iv[8], s32 blocks);
extern s32 func_00BFD178(const u8 *input, const u8 key1[8], const u8 key2[8],
                         const u8 key3[8], u8 *output, const u8 iv[8], s32 blocks);
extern s32 func_00BFD340(const u8 *input, const u8 key1[8], const u8 key2[8],
                         const u8 key3[8], u8 *output, const u8 iv[8], s32 blocks);

#endif
