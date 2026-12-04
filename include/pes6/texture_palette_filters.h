#ifndef PES6_TEXTURE_PALETTE_FILTERS_H
#define PES6_TEXTURE_PALETTE_FILTERS_H
#include "pes6/texture_palette.h"

extern ImageVertexColor *func_00151440(Pes6TextureFile *texture, s32 index);
extern void func_0014F8F0(Pes6TextureFile *dest, const ImageVertexColor *color, s32 first,
                          s32 count);
extern void func_0014FA10(Pes6TextureFile *dest, Pes6TextureFile *source,
                          const ImageVertexColor *color, s32 first, s32 count);
extern void func_0014FC20(Pes6TextureFile *dest, Pes6TextureFile *source,
                          const ImageVertexColor *color, s32 first, s32 count);

static inline void expandTextureColor(const Pes6TextureColor16 *color, ImageVertexColor *expanded) {
    expanded->red = color->red * 8;
    expanded->green = color->green * 8;
    expanded->blue = color->blue * 8;
    expanded->alpha = color->alpha * 255;
}
#endif
