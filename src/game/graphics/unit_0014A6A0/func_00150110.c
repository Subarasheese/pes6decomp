/* compiler: mwcc-3.0.1b210 */
#include "pes6/texture_palette.h"
s32 func_00150110(Pes6TextureFile *texture) {
    s32 format = Pes6Texture_GetPsm(texture);
    switch (format) {
    case INDEXED4:
        return 0x10;
    case INDEXED8:
        return 0x100;
    }
    return 0;
}