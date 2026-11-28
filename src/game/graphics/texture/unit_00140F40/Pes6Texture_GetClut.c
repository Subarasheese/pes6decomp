/* compiler: mwcc-3.0.1b210 */
#include "pes6/texture_palette.h"
ImageVertexColor *Pes6Texture_GetClut(Pes6TextureFile *texture) {
    u16 offset = texture->clutOffset;
    return offset ? (ImageVertexColor *)((u8 *)texture + (offset & 0xffff)) : 0;
}
