/* compiler: mwcc-3.0.1b151 */
#include "pes6/texture_palette.h"

ImageVertexColor *func_0014DB80(Pes6TextureFile *texture, ImageVertexColor *colors) {
    ImageVertexColor *clut;
    s32 i, format;
    if (texture && colors) {
        clut = Pes6Texture_GetClut(texture);
        format = Pes6Texture_GetPsm(texture);
        switch (format) {
        default:
            return 0;
        case INDEXED8: {
            for (i = 0; i < 256; i++)
                colors[i] = clut[clutIndex(i)];
            break;
        }
        case INDEXED4:
            func_001C4730(colors, clut, 16 * sizeof(*colors));
            break;
        }
        return colors;
    }
    return 0;
}
