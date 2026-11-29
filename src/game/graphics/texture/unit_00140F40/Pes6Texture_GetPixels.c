/* compiler: mwcc-3.0.1b210 */
#include "pes6/texture_palette.h"
void *Pes6Texture_GetPixels(Pes6TextureFile *texture) {
    u16 offset = texture->pixelOffset;
    return offset ? (void *)((u8 *)texture + (offset & 0xffff)) : 0;
}
