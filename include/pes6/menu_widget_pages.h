#ifndef PES6_MENU_WIDGET_PAGES_H
#define PES6_MENU_WIDGET_PAGES_H

#include "pes6/menu_texture_region.h"
#include "pes6/menu_resource_group.h"

typedef struct {
    u8 type;
    u8 reserved01[0x0f];
    TextureBounds bounds;
    WidgetGeometry *widget;
} MenuWidgetPage;

typedef struct {
    u8 reserved00[0x48];
    MenuWidgetPage pages[8];
    u8 reserved168[0x4a4 - 0x168];
} MenuWidgetBank;

typedef struct {
    u8 reserved00;
    u8 dirty;
    u8 reserved02[6];
    s8 activeBank;
    u8 reserved09[0xb4 - 9];
    MenuWidgetBank banks[2];
} MenuWidgetDisplay;

extern s32 func_002F15C0(MenuWidgetPage *page, MenuTree *tree, s32 team);
extern void func_002F3D60(MenuWidgetDisplay *menu, s32 slot, MenuTree *tree, s32 team);
extern s32 func_001B98D0(WidgetGeometry *widget, s32 index);
extern s32 func_002F1540(MenuWidgetPage *page, s32 icon);

#endif
