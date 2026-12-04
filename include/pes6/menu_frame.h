#ifndef PES6_MENU_FRAME_H
#define PES6_MENU_FRAME_H

#include "pes6/menu_window.h"
#include "pes6/widget_texture.h"
#include "pes6/widget_color.h"

struct List;
struct Node;

typedef struct {
    MenuWindow window;
    struct List *imageBank;
} MenuFrameWindow;

typedef struct {
    u32 flags;
    WindowBounds bounds;
    s32 pieces, mode;
    union {
        MenuFrameWindow *window;
        struct List *imageBank;
    } owner;
    MenuWindow *parent;
} MenuFrame;

enum { MENU_FRAME_OWNED_BY_WINDOW = 0x100, MENU_FRAME_STYLE_COUNT = 28 };

typedef char check_menu_frame_size[sizeof(MenuFrame) == 0x24 ? 1 : -1];
extern const WindowSize D_003B33A0[MENU_FRAME_STYLE_COUNT];

extern struct Node *func_001EDC80(const struct List *imageBank, s32 index), *func_001EDD00(struct List *imageBank);
extern void func_001ED8B0(void *imageBank, WidgetPosition *position);
extern void func_001EDA50(void *imageBank, const WidgetPosition *position);
extern void func_001EF370(WidgetGeometry *quad, const WidgetPosition *bounds), func_001EF900(void *quad, u8 visible);

extern MenuWindow *func_001F2330(MenuWindow *parent);
extern void func_001F2290(MenuWindow *window, s32 mode), func_001F22B0(void *window);
extern s32 func_001F3D10(MenuWindow *window, u8 enabled);
extern void *func_001F2410(MenuWindow *window), *func_001EE0D0(void);
extern void func_001EDA30(void *imageBank, s32 mode), func_001EDAE0(void *imageBank, u8 enabled);
extern void func_001EDD90(void *imageBank), func_001ED840(void *imageBank, u8 mode), func_001ED880(void *imageBank, f32 depth);

WindowBounds *func_002E1540(MenuFrame *frame, WindowBounds *out);
void func_002E1580(MenuFrame *frame, const WidgetColor *colors);
void func_002E1820(MenuFrame *frame, u8 alpha);
void func_002E1870(MenuFrame *frame, const WidgetColor *color);
void func_002E18C0(MenuFrame *frame, const WindowBounds *bounds);
void func_002E1920(MenuFrame *frame, f32 x, f32 y);
void func_002E19F0(MenuFrame *frame, f32 depth);
void func_002E1A30(MenuFrame *frame, s32 style);
void func_002E1C50(MenuFrame *frame, u8 enabled);
void func_002E1CA0(MenuFrame *frame);
void func_001F23E0(MenuWindow *window,void *image);
void func_002E1D10(MenuFrame *frame, s32 mode, s32 style, MenuWindow *parent);
void func_002E1EB0(MenuFrame *frame, s32 mode, s32 style);
void func_002E2030(MenuFrame *frame, const WindowBounds *bounds);
void func_002E21E0(MenuFrame *frame, const WindowBounds *bounds);
void func_002E2470(MenuFrame *frame, const WindowBounds *bounds);
void func_002E28F0(WidgetGeometry *quad, s32 style, s32 count, s32 index);

static inline WidgetGeometry *framePiece(MenuFrame *frame, s32 index)
{
    if (frame->flags & MENU_FRAME_OWNED_BY_WINDOW)
        return (WidgetGeometry *)func_001EDC80(frame->owner.window->imageBank, index);
    return (WidgetGeometry *)func_001EDC80(frame->owner.imageBank, index);
}

static inline void positionMenuFrame(MenuFrame *frame, f32 x, f32 y)
{
    WidgetPosition position;
    if ((u8)frame->flags) {
        frame->bounds.x = x;
        frame->bounds.y = y;
        if (frame->flags & MENU_FRAME_OWNED_BY_WINDOW) {
            func_001F3D80((MenuWindow *)frame->owner.window, &frame->bounds, 0);
        } else {
            func_001ED8B0(frame->owner.imageBank, &position);
            position.x = x;
            position.y = y;
            func_001EDA50(frame->owner.imageBank, &position);
        }
    }
}

static inline void sizeMenuFrame(MenuFrame *frame, const WindowBounds *bounds)
{
    const f32 maximum = 3.4028234663852886e+38f;
    frame->bounds.width = bounds->width > maximum ? maximum :
        (bounds->width < 2.0f * D_003B33A0[(u8)frame->flags].width ?
         2.0f * D_003B33A0[(u8)frame->flags].width : bounds->width);
    frame->bounds.height = bounds->height > maximum ? maximum :
        (bounds->height < 2.0f * D_003B33A0[(u8)frame->flags].height ?
         2.0f * D_003B33A0[(u8)frame->flags].height : bounds->height);
}

static inline s32 framePieceCount(s32 style)
{
    s32 count = 9;
    switch (style) {
    case 15:
        count = 1;
        break;
    case 1:
    case 3:
        count = 3;
        break;
    }
    return count;
}

static inline void createWindowFramePieces(MenuFrame *frame, s32 style)
{
    s32 i;
    frame->flags = style;
    frame->flags |= MENU_FRAME_OWNED_BY_WINDOW;
    frame->owner.window = (MenuFrameWindow *)func_001F2330(frame->parent);
    func_001F2290((MenuWindow *)frame->owner.window, frame->mode);
    func_001F3D10((MenuWindow *)frame->owner.window, 1);
    frame->pieces = framePieceCount(style);
    for (i = 0; i < frame->pieces; ++i)
        func_002E28F0(func_001F2410((MenuWindow *)frame->owner.window), style, frame->pieces, i);
}

static inline void createSpriteFramePieces(MenuFrame *frame, s32 style)
{
    s32 i;
    frame->flags = style;
    frame->owner.imageBank = func_001EE0D0();
    func_001EDA30(frame->owner.imageBank, frame->mode);
    func_001EDAE0(frame->owner.imageBank, 1);
    frame->pieces = framePieceCount(style);
    for (i = 0; i < frame->pieces; ++i)
        func_002E28F0((WidgetGeometry *)func_001EDD00(frame->owner.imageBank), style, frame->pieces, i);
}

static inline void resetFrameBounds(MenuFrame *frame)
{
    frame->bounds.x = 0.0f;
    frame->bounds.y = 0.0f;
    frame->bounds.width = 2.0f * D_003B33A0[(u8)frame->flags].width;
    frame->bounds.height = 2.0f * D_003B33A0[(u8)frame->flags].height;
    func_002E18C0(frame, &frame->bounds);
}

#endif
