/* compiler: mwcc-3.0.1b198 */
#include "pes6/texture_palette.h"

const s8 D_00376A50[32] = {0, 1, 2,  3,  4,  5,  6,  7,  16, 17, 18, 19, 20, 21, 22, 23,
                           8, 9, 10, 11, 12, 13, 14, 15, 24, 25, 26, 27, 28, 29, 30, 31};

ImageVertexColor *func_00151440(Pes6TextureFile *texture, s32 index) {
    ImageVertexColor *clut = Pes6Texture_GetClut(texture);
    switch (Pes6Texture_GetPsm(texture)) {
    case INDEXED8:
        return clut + ((index & ~31) | D_00376A50[index & 31]);
    case INDEXED4:
        return clut + index;
    }
    return 0;
}