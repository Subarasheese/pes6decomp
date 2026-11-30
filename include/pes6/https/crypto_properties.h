#ifndef PES6_HTTPS_CRYPTO_PROPERTIES_H
#define PES6_HTTPS_CRYPTO_PROPERTIES_H

#include "pes6/https/crypto_parameters.h"

typedef struct {
    void *data;
    u32 size;
    void (*destroy)(void *);
} CryptoAllocation;

typedef struct {
    const CryptoMethod *method;
    void *value;
} CryptoProperty;

struct CryptoObject {
    u32 allocationCount, allocationCapacity;
    CryptoAllocation *allocations;
    u32 methodCount;
    CryptoProperty *properties;
};

struct CryptoMethod {
    s32 (*initialize)(CryptoObject *, void *input);
    s32 (*retrieve)(void **output, CryptoObject *);
};

extern s32 func_00BECF18(const CryptoObject *object, void **out, const CryptoMethod *method);

#endif
