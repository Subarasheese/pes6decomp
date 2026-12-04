/* compiler: mwcc-3.0.1b151 */
#include "pes6/model_palette.h"
ImageVertexColor *func_0014AE80(Pes6TextureFile *texture) {
    if (texture == 0)
        return 0;
    return Pes6Texture_GetClut(texture);
}
