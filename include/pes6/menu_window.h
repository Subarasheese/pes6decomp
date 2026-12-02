#ifndef PES6_MENU_WINDOW_H
#define PES6_MENU_WINDOW_H

#include "types.h"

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
typedef void (*WindowCallback)(MenuWindow *window);
typedef struct {
    u8 reserved00[4];
    MenuWindow *window;
    WindowCallback callback;
} WindowCallbackSlot;

struct MenuWindow {
    u8 type, dirty, enabled, depth;
    u8 layer, hasParent, reserved06[2];
    WindowBounds bounds;
    f32 z;
    WindowCallbackSlot *callbackSlot;
    u8 reserved20[8];
    MenuWindow *parent, *firstChild, *lastChild, *previous, *next;
    s32 (*update)(MenuWindow *child, const WindowUpdate *update);
    WindowCallback draw, destroy;
};

typedef char check_menu_window_size[sizeof(MenuWindow) == 0x48 ? 1 : -1];

extern s32 func_001EC4C0(WindowCallbackSlot *slot, MenuWindow *window, WindowCallback callback);
extern void func_001F3C00(MenuWindow *window, WindowCallback callback), func_001F3F20(MenuWindow *window);

#endif
