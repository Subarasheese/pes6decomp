#ifndef PES6_PAIRED_CONTROL_SLOTS_H
#define PES6_PAIRED_CONTROL_SLOTS_H

#include "pes6/paired_player_action.h"

typedef union {
    PairedControl control;
    u8 bytes[0x78];
} PairedControlSlot;

extern PairedControlSlot D_00CBBF30[23];
extern PairedContext D_00CBCA00[23];

#endif
