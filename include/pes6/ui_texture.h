#ifndef PES6_UI_TEXTURE_H
#define PES6_UI_TEXTURE_H

#include "pes6/texture_palette.h"
#include "pes6/widget_texture.h"

typedef struct UiTexture {
    struct UiTexture *previous, *next;
    Pes6TextureFile *file;
    u8 reserved0c[4];
    s64 binding;
    u8 references, kind, reserved1a[6];
} UiTexture;

typedef struct {
    s16 width, height;
} TexturePixelSize;

typedef char check_ui_texture_size[sizeof(UiTexture) == 0x20 ? 1 : -1];

extern UiTexture *D_0052B130[];
extern UiTexture *volatile D_0052B134[];
extern s32 func_0014D720(Pes6TextureFile *file), func_001E81A0(UiTexture *texture);
extern Pes6TextureFile *func_001515E0(s32 group, s32 id, s32 format, s32 width, s32 height);
extern UiTexture *func_001E6D00(Pes6TextureFile *file);
extern s32 func_001E6C50(void *texture);
extern void *func_001E81B0(s32 key, s32 newKey, s32 mode);
extern void *func_001E8350(s32 key, s32 format, WidgetRect *rect, u8 *pixels, u32 *palette);
extern void *func_001E8200(s32 format, u8 *pixels, s32 clutFormat, u32 *palette, s32 key,
    TexturePixelSize *full, TexturePixelSize *cropped);
extern void func_001E8B90(void *texture, u8 *pixels, WidgetRect *rect);
extern void *func_001E8650(UiTexture *texture, void *palette),
    *func_001E8740(UiTexture *texture, void *palette);

static inline UiTexture *findUiTextureFrom(UiTexture *texture, s32 key)
{
    do {
        if (key == Pes6Texture_GetCacheKey(texture->file))
            break;
        texture = texture->next;
    } while (texture);
    return texture;
}

static inline UiTexture *findUiTexture(s32 key)
{
    UiTexture *texture = D_0052B130[0];
    if (texture)
        return findUiTextureFrom(texture, key);
    return 0;
}

#endif
