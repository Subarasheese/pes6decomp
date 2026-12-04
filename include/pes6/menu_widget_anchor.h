#ifndef PES6_MENU_WIDGET_ANCHOR_H
#define PES6_MENU_WIDGET_ANCHOR_H

#include "pes6/widget_color.h"
#include "pes6/widget_texture.h"

typedef struct MenuSprite MenuSprite;
typedef struct {
    f32 x, y;
} MenuAnchorPoint;
typedef struct {
    f32 width, height;
} SpriteSize;
typedef struct {
    s32 horizontal, vertical;
} MenuAnchorStyle;
typedef struct {
    MenuSprite **items;
    s32 count;
} MenuSpriteList;

extern MenuAnchorStyle D_003DC950[];
extern MenuSprite *func_0020C4B0(MenuSpriteList *list, s32 index);
extern MenuSprite *func_0020C970(void), *func_0020CA10(s32 digit, s32 style),
    *func_0020D040(s32 side, s32 slot), *func_0020D080(s32 side, s32 slot);
extern void func_002FA170(ColoredQuad *quad, MenuSprite *sprite, void *root, s32 corner, s32 origin, s32 style);
extern void func_002FA280(WidgetGeometry *widget, void *root, s32 corner, s32 origin, const SpriteSize *size);
extern void *func_002D5650(s32 side, s32 style, TexturePoint **points, SpriteSize *size);
extern void func_001EF900(void *widget, u8 visible);
extern s32 func_001D7A20(void *widget, WidgetPosition *position, u16 anchor);
extern void func_001EF370(WidgetGeometry *widget, const WidgetPosition *position);
extern void func_001B4F60(ColoredQuad *quad, const WidgetPosition *bounds, MenuSprite *sprite,
    s32 horizontal, s32 vertical);

static inline void getMenuAnchor(MenuAnchorPoint *out, void *widget, s32 anchor)
{
    WidgetPosition position;
    func_001D7A20(widget, &position, (u16)anchor);
    out->x = position.x;
    out->y = position.y;
}

static inline void setAnchorBounds(WidgetPosition *out, void *widget, s32 anchor,
    const MenuAnchorPoint *offset, const SpriteSize *size)
{
    out->x = 0.0f;
    out->y = 0.0f;
    out->z = 0.0f;
    out->w = 0.0f;
    func_001D7A20(widget, out, (u16)anchor);
    out->x -= offset->x;
    out->y -= offset->y;
    if (size != 0) {
        out->z = size->width;
        out->w = size->height;
    }
}

static inline void menuAnchorBounds(WidgetPosition *out, void *widget, s32 anchor,
    const MenuAnchorPoint *origin, const SpriteSize *size)
{
    MenuAnchorPoint offset;
    if (origin != 0) {
        offset.x = origin->x;
        offset.y = origin->y;
    } else {
        offset.x = 0.0f;
        offset.y = 0.0f;
    }
    setAnchorBounds(out, widget, anchor, &offset, size);
}

#endif
