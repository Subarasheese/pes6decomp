#ifndef PES6_HTTPS_CIPHER_BLOCKS_H
#define PES6_HTTPS_CIPHER_BLOCKS_H

#include "pes6/https/method_dispatch.h"

typedef s32 CipherUpdate(TransformWrapper *context, u8 *output, u32 *written, u32 capacity,
                         const u8 *input, u32 size, void *random, void *options);

extern CipherUpdate func_00BF3020, func_00BF3248;
extern CipherUpdate func_00BE4848, func_00BE4900;

extern s32 func_00BFC528(TransformWrapper *context, const u8 *input, u8 *output, u32 blocks);
extern s32 func_00BFCC90(TransformWrapper *context, const u8 *input, u8 *output, u32 blocks);

#endif
