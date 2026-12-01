#ifndef PES6_HTTPS_METHOD_DIMENSIONS_H
#define PES6_HTTPS_METHOD_DIMENSIONS_H

#include "pes6/https/crypto_parameters.h"

typedef struct {
    u32 first, second, width;
} MethodDimensions;

typedef struct {
    MethodDimensions dimensions;
    u32 reserved0c;
} StoredMethodDimensions;

#endif
