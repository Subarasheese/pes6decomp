#ifndef PES6_BOOT_MENU_DISPLAY_H
#define PES6_BOOT_MENU_DISPLAY_H

#include "types.h"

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
    f32 itemState[10];
    u8 reserved50[0x4D];
    u8 dirty, state0Or4Seen, state2Seen, mode, optionsDirty, option, selection;
} BootMenuDisplay;

extern BootMenuDisplay D_008FB030;
extern BootMenuContents D_008FAF40;
extern s32 func_002F3850(u8 *widget);

#endif
