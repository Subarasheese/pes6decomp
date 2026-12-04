#ifndef PES6_MENU_DISPLAY_SCREENS_H
#define PES6_MENU_DISPLAY_SCREENS_H

#include "pes6/menu_widget_groups.h"
#include "pes6/menu_window.h"
#include "pes6/entry_wait.h"

typedef struct {
    void *widgets, *labels;
    u8 labelTransition[8];
    u8 transition[8];
    u8 available[34];
    u8 reserved3a[2];
    WindowBounds imageBounds[34];
    u8 reserved25c[4];
    s32 layout;
    struct Counter counter;
    s32 waitFrames;
    u32 startField;
    unsigned char active : 1, labelsOpen : 1;
    u8 reserved275[3];
    s32 variant;
    WindowBounds rowBounds[11];
    s32 rowIds[11];
    s32 rows;
} MenuDisplayPanel;
typedef char check_menu_display_panel_size[sizeof(MenuDisplayPanel) == 0x35c ? 1 : -1];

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
