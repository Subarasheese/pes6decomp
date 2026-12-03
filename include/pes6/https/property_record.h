#ifndef PES6_HTTPS_PROPERTY_RECORD_H
#define PES6_HTTPS_PROPERTY_RECORD_H

#include "types.h"

typedef struct {
    u32 group;
    s32 key;
    u32 type;
    void *value;
    u32 length;
    u32 flags;
} HttpsPropertyRecord;

extern void *func_001C48E8(void *destination, s32 fill, u32 size);
extern s32 func_00BBFAB8(HttpsPropertyRecord *, u32 group, s32 key,
                         void *value, u32 length, u32 flags);

#endif
