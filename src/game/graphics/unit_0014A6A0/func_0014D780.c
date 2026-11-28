/* compiler: mwcc-3.0.1b151 */
#include "pes6/texture_palette.h"

const s32 D_00376A70[4] = {0, 8, -8, 0};

ImageVertexColor *func_0014D780(Pes6TextureFile *texture, ImageVertexColor *colors) {
    ImageVertexColor *clut;
    s32 i, format;
    if (texture && colors) {
        if (Pes6Texture_GetClut(texture) == colors)
            return 0;
        clut = Pes6Texture_GetClut(texture);
        format = Pes6Texture_GetPsm(texture);
        switch (format) {
        default:
            return 0;
        case INDEXED8: {
            ImageVertexColor *out = clut;
            for (i = 0; i < 256; i++)
                *out++ = colors[clutIndex(i)];
            break;
        }
        case INDEXED4:
            func_001C4730(clut, colors, 16 * sizeof(*colors));
            break;
        }
        return colors;
    }
    return 0;
}
