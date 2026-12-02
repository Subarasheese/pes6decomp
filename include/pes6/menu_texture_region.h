#ifndef PES6_MENU_TEXTURE_REGION_H
#define PES6_MENU_TEXTURE_REGION_H

#include "pes6/widget_texture.h"
#include "pes6/ui_list.h"

typedef struct {
    f32 s, t, q;
} TextureCoordinate;

typedef struct {
    f32 x, y, width, height;
} TextureBounds;

typedef struct {
    u8 reserved00[4];
    TextureCoordinate coordinates[4];
    TexturePoint points[4];
} MenuTextureRegion;

typedef struct {
    u8 reserved00[8];
    MenuTextureRegion *region;
} MenuTextureDescriptor;

typedef struct {
    u8 reserved00[0x14];
    MenuTextureDescriptor *descriptor;
} MenuTextureBinding;

typedef struct {
    UiListNode link;
    s32 references;
    MenuTextureBinding *binding;
    void *texture;
    s32 key, id, sizeIndex;
} MenuTextureResource;

typedef char check_texture_coordinate_size[sizeof(TextureCoordinate) == 12 ? 1 : -1];
typedef char check_menu_texture_region_size[sizeof(MenuTextureRegion) == 0x44 ? 1 : -1];

typedef char check_menu_texture_resource_size[sizeof(MenuTextureResource) == 0x28 ? 1 : -1];

extern TextureCoordinate *func_001D9AD0(MenuTextureDescriptor *descriptor);
extern TexturePoint *func_001D9AB0(MenuTextureDescriptor *descriptor);
extern void func_002662B0(MenuTextureResource *resource, TextureCoordinate *coordinates,
    TexturePoint *points, TextureBounds *bounds);
extern void *func_00265CA0(MenuTextureResource *resource, TextureCoordinate *coordinates,
    TexturePoint *points, TextureBounds *bounds);
extern s32 func_00265C70(MenuTextureResource *resource, TextureCoordinate *coordinates,
    TexturePoint *points, TextureBounds *bounds);

#endif
