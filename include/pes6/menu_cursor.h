#ifndef PES6_MENU_CURSOR_H
#define PES6_MENU_CURSOR_H

#include "pes6/menu_frame.h"
#include "pes6/ui_process.h"

typedef struct MenuCursor {
    s32 style, mode;
    u8 phase;
    s8 frame;
    s8 useOpacity;
    u8 visible;
    s32 reserved0c;
    f32 pulse, opacityScale;
    WindowBounds bounds;
    MenuFrame frames[2];
    UiProcess *process;
} MenuCursor;

typedef char check_menu_cursor_size[sizeof(MenuCursor) == 0x74 ? 1 : -1];
extern const s32 D_003B3240[10];
extern const char D_003DC5D8[];
extern f32 func_0011D468(f32 angle);
s32 func_002DFEA0(void *work, s32 argument, UiProcess *process);
s32 mnCmncsrSetSub(void *work), func_002DFE90(void *work);

MenuCursor *func_002DF9D0(s32 style, MenuWindow *parent), *func_002DFC30(s32 style);
void func_002DF960(void *cursor);
void func_002DEF50(MenuCursor *cursor, u8 opacity);
void func_002DF0A0(MenuCursor *cursor, const WindowBounds *bounds);
void func_002E0900(MenuCursor *cursor), func_002E0BE0(MenuCursor *cursor), func_002E0DC0(MenuCursor *cursor);
void func_002E0E90(MenuCursor *cursor, s32 layer, u8 alpha);

static inline void setCursorFrame(MenuCursor *cursor, s32 frame)
{
    if (cursor) {
        s32 last = D_003B3240[cursor->style] - 1;
        cursor->frame = frame > last ? last : frame;
    }
}

static inline MenuCursor *allocateMenuCursor(s32 style)
{
    UiProcess *process;
    MenuCursor *cursor;
    process = Pes6Process_Create(func_002DFEA0, mnCmncsrSetSub, func_002DFE90, sizeof(*cursor), 0, D_003DC5D8);
    if (!process)
        return 0;
    func_001BBC50(process);
    cursor = Pes6Process_GetWork(process);
    cursor->process = process;
    cursor->style = style > 9 ? 9 : (style < 0 ? 0 : style);
    cursor->frame = 0;
    cursor->visible = 1;
    return cursor;
}

static inline void setCursorDepth(MenuCursor *cursor, f32 depth)
{
    if (cursor) {
        func_002E19F0(&cursor->frames[0], depth);
        func_002E19F0(&cursor->frames[1], -1.0f + depth);
    }
}

static inline void layoutCursorFrame(MenuCursor *cursor, s32 layer, f32 xInset, f32 yInset)
{
    WindowBounds bounds;
    bounds.x = cursor->bounds.x - xInset;
    bounds.y = cursor->bounds.y - yInset;
    bounds.width = cursor->bounds.width + 2.0f * xInset;
    bounds.height = cursor->bounds.height + 2.0f * yInset;
    func_002E18C0(&cursor->frames[layer], &bounds);
    func_002E1540(&cursor->frames[layer], &bounds);
    func_002E1920(&cursor->frames[layer],
                  cursor->bounds.x - 0.5f * (bounds.width - cursor->bounds.width),
                  cursor->bounds.y - 0.5f * (bounds.height - cursor->bounds.height));
}

static inline f32 cursorPulse(const MenuCursor *cursor, f32 period)
{
    return func_0011D468(3.1415927f * (2.0f * ((f32)cursor->frame / period) - 0.5f));
}

#endif
