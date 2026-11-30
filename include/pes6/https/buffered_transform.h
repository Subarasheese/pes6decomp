#ifndef PES6_HTTPS_BUFFERED_TRANSFORM_H
#define PES6_HTTPS_BUFFERED_TRANSFORM_H

#include "pes6/https/crypto_parameters.h"

typedef struct {
    u8 reserved00[0x0c];
    const void *baseMethods;
    u8 reserved10[0x2c - 0x10];
    u32 flags;
    u8 *buffer;
    u32 allocated, used, capacity;
    const void *methods;
} BufferedTransform;

extern BufferedTransform *func_00BE5218(BufferedTransform *transform, void *context);
extern void func_00BE4CE8(BufferedTransform *transform, void *context, const void *method);
extern void *func_00BF5D40(u32 size);

#endif
