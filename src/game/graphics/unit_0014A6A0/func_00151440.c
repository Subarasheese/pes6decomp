/* compiler: mwcc-3.0.1b151 */
#include "pes6/texture_palette_entry.h"
#include "pes6/texture_palette_filters.h"

const s8 D_00376A50[32] = {0, 1, 2,  3,  4,  5,  6,  7,  16, 17, 18, 19, 20, 21, 22, 23,
                           8, 9, 10, 11, 12, 13, 14, 15, 24, 25, 26, 27, 28, 29, 30, 31};

ImageVertexColor *func_00151440(Pes6TextureFile *texture, s32 index) {
    return texturePaletteEntry(texture, index);
}
