#ifndef PES6_HTTPS_METHOD_BINDING_H
#define PES6_HTTPS_METHOD_BINDING_H

#include "pes6/https/crypto_properties.h"

typedef struct MethodBinding MethodBinding;
typedef struct {
    u8 reserved00[0x30];
    MethodBinding *owner;
    u8 parameter[8];
} BoundTransform;

struct MethodBinding {
    CryptoObject properties;
    u8 storage[0x14];
    BoundTransform *transform;
    u32 flags;
};

#endif
