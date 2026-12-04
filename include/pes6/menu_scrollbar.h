#ifndef PES6_MENU_SCROLLBAR_H
#define PES6_MENU_SCROLLBAR_H

#include "pes6/menu_window.h"
#include "pes6/widget_color.h"

typedef struct {
    WindowSize size;
    WidgetColor color;
    u8 reserved0C[0x110 - 0xc];
} ScrollbarPart;
typedef struct {
    MenuWindow window;
    s8 horizontal;
    u8 reserved49[3];
    f32 fraction;
    ScrollbarPart parts[2];
} MenuScrollbar;
typedef char check_menu_scrollbar_size[sizeof(MenuScrollbar) == 0x270 ? 1 : -1];
extern MenuScrollbar *func_001F2880(MenuWindow *parent);
extern void func_001F2530(MenuScrollbar *bar, s32 part, WindowSize *size);
extern void func_001F26F0(MenuScrollbar *bar, const WidgetColor *color);
extern void func_001F2770(MenuScrollbar *bar, f32 fraction),
    func_001F27D0(MenuScrollbar *bar, s32 horizontal);

#endif
