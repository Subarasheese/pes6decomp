#ifndef PES6_UI_TEXTURE_PALETTE_H
#define PES6_UI_TEXTURE_PALETTE_H

#include "pes6/texture_conversion.h"
#include "pes6/heap.h"

extern void func_001EAE30(s32 format, ImageVertexColor *palette),
    func_001EAF80(s32 format, ImageVertexColor *palette);
extern const s32 D_00399390[4];
extern void *func_00154070(u32 bytes);

static inline u8 uiPaletteIndex(s32 format, u8 position)
{
    s32 index = (u8)position;
    if (format != TEXTURE_INDEX8)
        return (u8)index;
    index = index + D_00399390[(index % 32) / 8];
    return (u8)index;
}

static inline void convertUiPalette(s32 format, ImageVertexColor *palette, s32 forUpload)
{
    s32 count = 0;
    switch (format) {
    case TEXTURE_INDEX8:
        count = 256;
        break;
    case TEXTURE_INDEX4:
        count = 16;
        break;
    }
    {
        s32 i, bytes = count * sizeof(*palette);
        ImageVertexColor *temporary = func_00154070(bytes);
        for (i = 0; i < count; i++) {
            ImageVertexColor *dst = &temporary[i];
            *dst = palette[uiPaletteIndex(format, i)];
            if (forUpload) {
                if (dst->alpha == 255)
                    dst->alpha = 128;
                else
                    dst->alpha = dst->alpha >> 1;
            } else {
                if (dst->alpha == 128)
                    dst->alpha = 255;
                else
                    dst->alpha = dst->alpha * 2;
            }
        }
        func_001C4730(palette, temporary, bytes);
        Pes6Heap_Free(temporary);
    }
}

#endif
