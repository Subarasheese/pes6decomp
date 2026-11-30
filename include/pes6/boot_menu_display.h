#ifndef PES6_BOOT_MENU_DISPLAY_H
#define PES6_BOOT_MENU_DISPLAY_H

#include "pes6/widget_color.h"

typedef struct {
    s32 mode, first, second;
} BootMenuItem;

typedef struct {
    u8 reserved00[0x0C];
    BootMenuItem pages[8];
    BootMenuItem items[10];
} BootMenuContents;

typedef struct {
    u8 *widget;
    u8 reserved04[0x04];
    f32 pageState[8];
    union {
        f32 itemState[10];
        struct {
            u8 reserved28[0x20];
            WidgetColor colors[17];
        } palette;
    } items;
    u8 colorSet[17];
    u8 dirty, state0Or4Seen, state2Seen, mode, optionsDirty, option, selection;
    u8 reservedA4[4];
} BootMenuDisplay;

extern BootMenuDisplay D_008FB030[];
extern BootMenuContents D_008FAF40;
extern s32 func_002F3850(u8 *widget);

#endif
