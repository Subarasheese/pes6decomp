/* compiler: mwcc-3.0.1b210 */
#include "pes6/texture_palette.h"
s32 func_00150150(Pes6TextureFile *texture) {
    s32 format = Pes6Texture_GetPsm(texture);
    switch (format) {
    case INDEXED4:
        return 0x40;
    case INDEXED8:
        return 0x400;
    }
    return 0;
}