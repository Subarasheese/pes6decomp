#ifndef PES6_HTTPS_DECODE_FIELDS_H
#define PES6_HTTPS_DECODE_FIELDS_H

#include "pes6/https/decode_context.h"

typedef struct {
    u32 reserved;
    const void *type;
    void *first, *second, *third;
} DecodeTriple;

typedef struct {
    CryptoBytes bytes;
    s32 status;
} DecodeBytesResult;

typedef struct {
    u32 reserved;
    void *first, *second;
    DecodeBytesResult *result;
} DecodePair;

extern s32 func_00BE84E8(const void *definition, void *reserved, const void *fields, void *input);
extern s32 func_00BEADD8(const void *definition, void *reserved, const void *input, u32 size,
                         void *options, void *fields);
extern const u8 D_00C41F58[], D_00C41EC8[], D_00C42020[];

#endif
