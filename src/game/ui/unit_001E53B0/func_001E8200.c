/* compiler: mwcc-3.0.1b151 */
#include "pes6/team_texture_pixels.h"

extern void *func_001EA820(u8 *pixels, s32 key, TexturePixelSize *full, TexturePixelSize *cropped);
extern void *func_001EAB10(u8 *pixels, u32 *palette, s32 key, TexturePixelSize *full, TexturePixelSize *cropped);

void *func_001E8200(s32 format, u8 *pixels, s32 clutFormat, u32 *palette, s32 key,
    TexturePixelSize *full, TexturePixelSize *cropped)
{
    void *texture = 0;
    if (!pixels)
        return 0;
    if ((u32)format - TEAM_TEXTURE_INDEX4 < 2 && !palette)
        return 0;
    if (!full || !cropped)
        return 0;
    if (func_001E6E10(key))
        return 0;
    if (full->width < cropped->width || full->height < cropped->height)
        return 0;
    switch (format) {
    case TEAM_TEXTURE_INDEX8:
        texture = func_001EAB10(pixels, palette, key, full, cropped);
        break;
    case TEAM_TEXTURE_DIRECT:
        texture = func_001EA820(pixels, key, full, cropped);
        break;
    }
    return texture;
}
