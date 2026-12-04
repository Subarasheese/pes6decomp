/* compiler: mwcc-3.0.1b151 */
#include "pes6/ui_texture_format.h"

s32 func_001E6560(UiTexture *texture) {
    s32 result;
    if (!texture)
        return 0;
    switch (Pes6Texture_GetPsm(texture->file)) {
    case 0:
    case 2:
        result = 0;
        break;
    case INDEXED8:
        result = TEXTURE_INDEX8;
        break;
    case INDEXED4:
        result = TEXTURE_INDEX4;
        break;
    }
    return result;
}
