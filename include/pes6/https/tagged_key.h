#ifndef PES6_HTTPS_TAGGED_KEY_H
#define PES6_HTTPS_TAGGED_KEY_H

#include "types.h"

typedef struct HttpsTaggedKey HttpsTaggedKey;
struct HttpsTaggedKey {
    u8 payload[0x30];
    const char *type;
    HttpsTaggedKey *self;
};

extern const char D_00C40B20[];

typedef s32 (*KeyMethodLookup)(void **method);
extern s32 func_00BE6610(const HttpsTaggedKey *key);

#endif
