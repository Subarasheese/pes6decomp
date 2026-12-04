#ifndef PES6_KIT_EDIT_PATTERN_H
#define PES6_KIT_EDIT_PATTERN_H

#include "types.h"
typedef struct {
    u8 enabled;
    u8 reserved01[0x25f];
} EditPattern;
extern EditPattern *func_00223AF0(void), *func_002F7F80(s32 index);
typedef char check_edit_pattern_size[sizeof(EditPattern) == 0x260 ? 1 : -1];

#endif
