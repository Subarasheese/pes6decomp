#ifndef PES6_HTTPS_PROPERTY_CONTEXT_H
#define PES6_HTTPS_PROPERTY_CONTEXT_H

#include "types.h"

typedef struct HttpsPropertyList HttpsPropertyList;
typedef struct {
    u32 reserved00;
    HttpsPropertyList *properties;
    void *method;
} HttpsPropertyContext;

extern s32 func_00BBFE50(HttpsPropertyList *properties, u32 group, s32 key,
                         u32 type, void *value, u32 auxiliary, u32 flags);

#endif
