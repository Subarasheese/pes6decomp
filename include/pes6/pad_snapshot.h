#ifndef PES6_PAD_SNAPSHOT_H
#define PES6_PAD_SNAPSHOT_H

#include "types.h"

typedef struct {
    u8 reserved00[0x30];
    union {
        u8 actuators[8][4];
        struct {
            u8 reserved30[0x10];
            u8 entries[4][4];
        } combinations;
    } actuatorInfo;
    u8 reserved50[0x14];
    u8 mode;
    u8 reserved65[5];
    u8 actuatorCount, combinationCount;
    u8 reserved6c[6];
    u8 ready;
    u8 reserved73[0xd];
} PadInfo;

typedef struct {
    u8 reserved00[0x10];
    s32 open;
    u8 reserved14[8];
} PadSlot;

#endif
