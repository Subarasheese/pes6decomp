#ifndef PES6_MEMORY_CARD_RECORD_H
#define PES6_MEMORY_CARD_RECORD_H

#include "types.h"

typedef struct {
    u32 checksum;
    u8 payload[0x98];
} MemoryCardRecord;

extern s32 func_0064E320(const MemoryCardRecord *records);

#endif
