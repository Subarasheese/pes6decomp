#ifndef PES6_MENU_DISPLAY_SCREENS_H
#define PES6_MENU_DISPLAY_SCREENS_H

#include "pes6/menu_widget_groups.h"
#include "pes6/entry_wait.h"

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
    u8 reserved27c[0x358 - 0x27c];
    s32 rows;
} MenuDisplayPanel;

typedef struct {
    void *widgets, *labels;
    u8 transition[8];
    u8 reserved10[4];
    s32 layout;
    struct Counter counter;
    unsigned char active : 1, labelsOpen : 1;
    u8 reserved21[0x2c - 0x21];
} MenuDisplayScreen;
typedef char check_menu_display_screen_size[sizeof(MenuDisplayScreen) == 0x2c ? 1 : -1];

#endif
