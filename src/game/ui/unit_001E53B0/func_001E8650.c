/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/ui_texture_format.h"
#include "pes6/ui_texture_palette.h"

extern void *memcpy(void *destination, const void *source, u32 bytes);

void *func_001E8650(UiTexture *texture, void *palette) {
    if (texture && palette) {
        s32 bytes = uiTexturePaletteBytes(texture);
        ImageVertexColor *copy = func_00154070(bytes);
        s32 format;
        memcpy(copy, palette, bytes);
        format = func_001E6560(texture);
        if (format)
            func_001EAF80(format, copy);
        Pes6Texture_SetClut(texture->file, copy);
        Pes6Heap_Free(copy);
        return palette;
    }
    return 0;
}
