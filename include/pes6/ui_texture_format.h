#ifndef PES6_UI_TEXTURE_FORMAT_H
#define PES6_UI_TEXTURE_FORMAT_H

#include "pes6/ui_texture.h"
#include "pes6/texture_conversion.h"

extern s32 func_001E6560(UiTexture *texture), func_001E65D0(UiTexture *texture),
    func_001E8840(UiTexture *texture);
extern void Pes6Texture_SetClut(Pes6TextureFile *file, const ImageVertexColor *palette);

/* The UI texture files use four GS storage modes. The retail switch has no default. */
#ifdef UI_TEXTURE_PALETTE_BYTES_FUNCTION
s32 UI_TEXTURE_PALETTE_BYTES_FUNCTION(UiTexture *texture)
#else
static inline s32 uiTexturePaletteBytes(UiTexture *texture)
#endif
{
    s32 result;
    if (!texture)
        return 0;
    switch (Pes6Texture_GetPsm(texture->file)) {
    case 0:
    case 2:
        result = 0;
        break;
    case INDEXED8:
        result = 256 * sizeof(ImageVertexColor);
        break;
    case INDEXED4:
        result = 16 * sizeof(ImageVertexColor);
        break;
    }
    return result;
}

#endif
