#ifndef PES6_MENU_DISPLAY_WIDGET_MASK_H
#define PES6_MENU_DISPLAY_WIDGET_MASK_H

#include "pes6/menu_layer_mask.h"

typedef struct {
    u8 reserved00[0x94];
    void *child;
} MenuMaskLayer;

extern void func_002EFFB0(MenuMaskLayer *layer, u8 mask);
extern void func_002F4D60(u8 *widget, u8 mask);
extern void func_002F61D0(u8 *widget, u8 mask);

#endif
