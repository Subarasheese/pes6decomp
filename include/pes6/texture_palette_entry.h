#ifndef PES6_TEXTURE_PALETTE_ENTRY_H
#define PES6_TEXTURE_PALETTE_ENTRY_H

#include "pes6/texture_palette.h"

extern const s8 D_00376A50[32];

static inline ImageVertexColor *texturePaletteEntry(Pes6TextureFile *texture, s32 index)
{
    ImageVertexColor *clut = Pes6Texture_GetClut(texture);
    switch (Pes6Texture_GetPsm(texture)) {
    case INDEXED8:
        return clut + ((index & ~31) | D_00376A50[index & 31]);
    case INDEXED4:
        return clut + index;
    }
    return 0;
}

#endif
