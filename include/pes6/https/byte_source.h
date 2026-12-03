#ifndef PES6_HTTPS_BYTE_SOURCE_H
#define PES6_HTTPS_BYTE_SOURCE_H

#include "types.h"

typedef struct HttpsByteSource HttpsByteSource;
struct HttpsByteSource {
    s32 (*generate)(HttpsByteSource *source, void *buffer, u32 size);
    s32 (*update)(HttpsByteSource *source, const void *buffer, u32 size);
    s32 (*control)(HttpsByteSource *source, s32 operation, void *argument);
    void *state;
    u32 flags;
};

extern HttpsByteSource *func_00BC1088(void);
extern void func_00BC0F80(HttpsByteSource *source);
extern s32 func_00BC0E68(HttpsByteSource *source, void *buffer, u32 size);
extern s32 func_00BC0E30(HttpsByteSource *source, const void *buffer, u32 size);

#endif
