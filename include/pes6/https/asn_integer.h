#ifndef PES6_HTTPS_ASN_INTEGER_H
#define PES6_HTTPS_ASN_INTEGER_H

#include "types.h"

typedef struct {
    u8 *data;
    u32 size;
} HttpsAsnBytes;

typedef struct {
    u8 reserved00[12];
    HttpsAsnBytes content;
} HttpsAsnValue;

typedef struct CryptoCollection CryptoCollection;

extern s32 func_00BE8B08(const HttpsAsnValue *value, u16 *out);
extern s32 func_00BE8CE8(const HttpsAsnValue *value, u32 *out);
extern s32 func_00BE8DA8(const HttpsAsnValue *value, HttpsAsnBytes *buffer);
extern s32 func_00BE8E20(const HttpsAsnValue *value, HttpsAsnBytes *bytes);
extern s32 func_00BE8E88(CryptoCollection *list, u32 tag, s32 flags, const HttpsAsnBytes *buffer);
extern s32 func_00BE7418(CryptoCollection *list, u32 tag, s32 flags, void *value, u32 size);

#endif
