#ifndef PES6_MENU_SPRITE_TEXTURE_H
#define PES6_MENU_SPRITE_TEXTURE_H

#include "pes6/menu_texture_region.h"
#include "pes6/menu_widget_anchor.h"

struct Pes6TextureFile;
struct UiTexture;
struct MenuSprite {
    u8 reserved00[4];
    s32 id;
    struct Pes6TextureFile *file;
    struct UiTexture *texture;
    u8 reserved10[4];
    u16 width, height;
    u8 reserved18[4];
    TextureCoordinate coordinates[4];
    TexturePoint points[4];
    MenuSprite *previous, *next;
};

typedef char check_menu_sprite_size[sizeof(MenuSprite) == 0x64 ? 1 : -1];

enum { MENU_SPRITE_FIRST_ID = 26500, MENU_SPRITE_LIMIT = 27000 };

typedef struct {
    MenuSprite *head, *tail;
    s32 nextId;
    u8 flags[MENU_SPRITE_LIMIT - MENU_SPRITE_FIRST_ID];
} MenuSpritePool;

typedef char check_menu_sprite_pool_size[sizeof(MenuSpritePool) == 0x200 ? 1 : -1];
extern MenuSpritePool D_0052ABF0[];
extern void func_001DBB70(s32 adjustment);
extern MenuSprite *func_001DBB80(s32 font, u16 width, u16 height, const char *text, s32 heap);
extern MenuSprite *func_001DBD70(s32 font, u16 width, u16 height, const char *text);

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
