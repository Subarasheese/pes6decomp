#ifndef PES6_HTTPS_TRANSFORM_BUFFERS_H
#define PES6_HTTPS_TRANSFORM_BUFFERS_H

#include "types.h"

typedef struct {
    u8 *input, *output, *scratch;
    u32 size;
} TransformBuffers;

typedef struct {
    u8 *bytes;
    u32 size;
} TransformBytes;

extern void *func_00BF5C98(void *dst, s32 value, u32 size);
extern void *func_00BF5CC0(void *dst, const void *src, u32 size);
extern void func_00BF5DD0(void *ptr);

#endif
