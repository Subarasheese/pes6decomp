#ifndef PES6_MENU_WINDOW_H
#define PES6_MENU_WINDOW_H

#include "pes6/ui_render_callback.h"

typedef struct MenuWindow MenuWindow;
typedef struct {
    f32 x, y, width, height;
} WindowBounds;
typedef struct {
    f32 width, height;
} WindowSize;
typedef struct {
    f32 x, y, z;
} WindowUpdate;
typedef UiRenderCallback WindowCallback;

struct MenuWindow {
    u8 type, dirty, enabled, depth;
    u8 layer, hasParent, reserved06[2];
    WindowBounds bounds;
    f32 z;
    UiRenderSlot *callbackSlot;
    s32 drawCount, subtreeDrawCount;
    MenuWindow *parent, *firstChild, *lastChild, *previous, *next;
    s32 (*update)(MenuWindow *child, const WindowUpdate *update);
    WindowCallback draw, destroy;
};

typedef char check_menu_window_size[sizeof(MenuWindow) == 0x48 ? 1 : -1];

extern s32 func_001F3D80(MenuWindow *window, const WindowBounds *bounds, const WindowSize *minimum);
extern void func_001F3C00(MenuWindow *window, WindowCallback callback), func_001F3F20(MenuWindow *window);

#endif
