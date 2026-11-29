/* compiler: mwcc-3.0.1b151 */
#include "pes6/texture_palette.h"
extern void func_00188710(s32 color, PaletteColor *out);
extern Pes6TextureFile *func_001515E0(s32 group, s32 id, s32 format, s32 width, s32 height);
extern void func_00150FF0(Pes6TextureFile *dest, Pes6TextureFile *source);
extern void func_0014E580(ImageVertexColor *palette, s32 count, u8 red, u8 green, u8 blue);
extern Pes6TextureFile *D_00520320[], *D_00520324[];
static inline void tintModelTexture(Pes6TextureFile *source, s32 id, PaletteColor *color,
                                    Pes6TextureFile **output, s32 slot) {
    Pes6TextureFile *texture;
    ImageVertexColor *palette;
    s32 count;
    texture = func_001515E0(0, id, 2, 0, 0);
    func_00150FF0(texture, source);
    func_00145750(texture);
    palette = Pes6Texture_GetClut(texture);
    count = func_00150110(texture);
    func_0014E580(palette, count, color->red, color->green, color->blue);
    output[slot] = texture;
    Pes6TextureCache_Invalidate(id);
}
void func_0019EFA0(Pes6TextureFile *first, Pes6TextureFile *second, s32 colorId, s32 id, s32 slot) {
    PaletteColor color;
    func_00188710(colorId, &color);
    tintModelTexture(first, id, &color, D_00520320, slot);
    tintModelTexture(second, id + 1, &color, D_00520324, slot);
}
