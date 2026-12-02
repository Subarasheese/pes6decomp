#ifndef PES6_MENU_DISPLAY_SCREENS_H
#define PES6_MENU_DISPLAY_SCREENS_H

#include "pes6/menu_widget_groups.h"

typedef struct {
    void *widgets, *labels;
    u8 labelTransition[8];
    u8 transition[8];
    u8 available[34];
    u8 reserved3A[0x260 - 0x3A];
    s32 layout;
    u8 reserved264[0x274 - 0x264];
    unsigned char active : 1, labelsOpen : 1;
    u8 reserved275[3];
    s32 variant;
} MenuDisplayPanel;

typedef struct {
    void *widgets, *labels;
    u8 transition[8];
    u8 reserved10[4];
    s32 layout;
    u8 reserved18[8];
    unsigned char active : 1, labelsOpen : 1;
} MenuDisplayScreen;

#endif
