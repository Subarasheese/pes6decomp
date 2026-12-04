#ifndef PES6_HTTPS_BYTE_GENERATOR_H
#define PES6_HTTPS_BYTE_GENERATOR_H

#include "pes6/https/byte_source.h"
#include "pes6/https/rcom_digest.h"

typedef struct {
    u8 seed[24];
    u8 *secondarySeed;
    u32 counter;
    const EVP_MD *method;
    RcomEvpDigest *digest;
    s64 reseeds;
    u32 flags;
} PalRandomState;

extern PalRandomState D_00C3F208;
extern HttpsByteSource D_00C3F240;
extern s32 func_00BC5FE0(HttpsByteSource *source, void *buffer, u32 size);
extern s32 func_00BC6278(HttpsByteSource *source, const void *buffer, u32 size);
extern s32 func_00BC6428(HttpsByteSource *source, s32 operation, void *argument);
extern const EVP_MD *func_00BB6928(void);

#endif
