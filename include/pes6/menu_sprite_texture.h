#ifndef PES6_MENU_SPRITE_TEXTURE_H
#define PES6_MENU_SPRITE_TEXTURE_H

#include "pes6/menu_texture_region.h"
#include "pes6/menu_widget_anchor.h"

struct MenuSprite {
    u8 reserved00[12];
    void *texture;
    u8 reserved10[4];
    u16 width, height;
    u8 reserved18[4];
    TextureCoordinate coordinates[4];
    TexturePoint points[4];
};

struct List;
struct Node;
extern struct Node *func_001EDD00(struct List *owner);
extern void *func_001DC900(MenuSprite *sprite);
extern void func_001DC980(MenuSprite *sprite), func_001EE890(void *widget, const void *coordinates);
extern MenuSpriteList *func_0020D010(u32 style);
extern s32 func_0020C4E0(const MenuSpriteList *list);
extern f32 func_0020C500(const MenuSpriteList *list, s32 index);
extern void *func_0020C570(MenuSpriteList *list, s32 index, TextureCoordinate **coordinates,
    TexturePoint **points, u16 *width, u16 *height);
extern WidgetGeometry *func_0020DA30(struct List *owner, MenuSpriteList *list, s32 index);

#endif
