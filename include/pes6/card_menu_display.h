#ifndef PES6_CARD_MENU_DISPLAY_H
#define PES6_CARD_MENU_DISPLAY_H

#include "types.h"

typedef struct {
    s32 mode, first, second;
} CardMenuItem;

typedef struct {
    s32 mode, first, second, enabled;
} CardMenuPage;

typedef struct {
    u8 reserved00[0x20];
    CardMenuPage pages[8];
    CardMenuItem items[10];
} CardMenuContents;

typedef struct {
    u8 *widget;
    u8 reserved04[0x08];
    f32 pageState[8];
    f32 itemState[10];
    u8 reserved54[0x64];
    u8 dirty, state0Or4Seen, state2Seen, mode, optionsDirty, option, selection;
} CardMenuDisplay;

extern CardMenuDisplay D_0065EDC0, D_0065EE84;
extern CardMenuContents D_0065EA44, D_0065EB70, D_0065EC94;
extern s32 func_002F3850(u8 *widget);

#endif
