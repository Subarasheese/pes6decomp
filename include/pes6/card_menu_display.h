#ifndef PES6_CARD_MENU_DISPLAY_H
#define PES6_CARD_MENU_DISPLAY_H

#include "pes6/widget_color.h"

typedef struct {
    f32 x, y, z;
} CardMenuItemValues;

typedef union {
    struct {
        s32 mode, first, second;
    } selection;
    CardMenuItemValues defaults;
} CardMenuItem;

typedef struct {
    f32 x, y, z, w;
} CardMenuPageValues;

typedef union {
    struct {
        s32 mode, first, second, enabled;
    } selection;
    CardMenuPageValues defaults;
} CardMenuPage;

typedef struct {
    s32 initial[4];
    s32 mode, first, second, enabled;
    CardMenuPage pages[8];
    CardMenuItem items[10];
} CardMenuContents;

typedef struct {
    u8 *widget;
    s32 initialState, currentState;
    f32 pageState[8];
    f32 itemState[10];
    WidgetColor colors[20];
    u8 colorSet[20];
    u8 dirty, state0Or4Seen, state2Seen, mode, optionsDirty, option, selection;
    u8 reservedBF[5];
} CardMenuDisplay;

extern CardMenuDisplay D_0065EDC0[2], D_0065EE84;
extern CardMenuContents D_0065EA44, D_0065EB70, D_0065EC94;
/* The PAL object addresses the primary item and page arrays by their own symbols. */
extern CardMenuItem D_0065ED34[10];
extern CardMenuPage D_0065ECB4[8];
extern const CardMenuItemValues D_0065E890;
extern const CardMenuPageValues D_0065E810;
extern s32 func_002F3850(u8 *widget);

#endif
