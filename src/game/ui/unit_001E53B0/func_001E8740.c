/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/ui_texture_format.h"
#include "pes6/ui_texture_palette.h"

extern void *memcpy(void *destination, const void *source, u32 bytes);

void *func_001E8740(UiTexture *texture, void *palette) {
    Pes6TextureFile *file;
    s32 format, bytes;
    ImageVertexColor *colors;
    if (!texture || !palette)
        return 0;
    file = texture->file;
    format = func_001E6560(texture);
    colors = Pes6Texture_GetClut(file);
    if (!colors)
        return 0;
    bytes = uiTexturePaletteBytes(texture);
    if (bytes)
        memcpy(palette, colors, bytes);
    if (format)
        func_001EAE30(format, palette);
    return palette;
}
