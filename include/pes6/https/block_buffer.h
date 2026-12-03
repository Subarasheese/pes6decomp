#ifndef PES6_HTTPS_BLOCK_BUFFER_H
#define PES6_HTTPS_BLOCK_BUFFER_H

#include "pes6/https/multiprecision.h"

typedef struct {
    u32 capacity;
    u8 *data;
    u32 used;
    HttpsMagnitude magnitudes[2];
} HttpsBlockBuffer;

#endif
