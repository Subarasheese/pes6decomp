#ifndef PES6_HTTPS_NETWORK_SLOT_H
#define PES6_HTTPS_NETWORK_SLOT_H

#include "types.h"

typedef struct {
    u32 value;
    u32 reserved04;
    u32 value08;
    u8 reserved0c[0x2c - 12];
} NetworkSlot;

extern NetworkSlot D_00C47B60[];

#endif
