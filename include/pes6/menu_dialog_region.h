#ifndef PES6_MENU_DIALOG_REGION_H
#define PES6_MENU_DIALOG_REGION_H

#include "pes6/menu_window.h"
typedef struct {
    f32 x, y;
} DialogMargins;
typedef struct {
    u8 reserved00[2], kind, dirty, reserved04[4];
    WindowBounds inner;
    u8 reserved18[0x28 - 0x18];
    WindowBounds bounds;
    u8 reserved38[0x60 - 0x38];
    MenuWindow *window;
    u8 reserved64[0x90 - 0x64];
    void *imageBank;
} MenuDialogRegion;
extern DialogMargins D_003B3FE0[];
extern void func_002EFB30(MenuDialogRegion *region, const WindowBounds *bounds),
    func_002EFBD0(MenuDialogRegion *region, const WindowBounds *bounds);
extern void func_002EF6E0(MenuDialogRegion *region),
    func_002EFFD0(MenuDialogRegion *region, u8 visible);
extern void func_002F3AA0(void *widget, const WindowBounds *bounds),
    func_002F3AE0(void *widget, const WindowBounds *bounds),
    func_002F4D80(void *widget, u8 visible);
extern s32 func_002F3A00(u8 *widget), func_002F39A0(void *widget), func_002F3850(u8 *widget);
typedef struct {
    u8 state, dirty, reserved02[10];
    MenuDialogRegion region;
    u8 reservedToMode[0x9fc - 0xc - sizeof(MenuDialogRegion)];
    s32 mode;
} MenuDialogPlacement;

#endif
