/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/ui_texture_transform.h"
UiTexture *func_001E7E00(UiTexture *texture, const TextureScale *scale,
                         const TexturePixelSize *size, s32 key, s32 heap) {
    TexturePixelSize pixels;
    UiTexture *result;
    if (key == -1)
        key = freeTransformTextureKey();
    if (scale->x == 1.0f && scale->y == 1.0f)
        return duplicateTransformTexture(texture, key);
    if (size) {
        pixels = *size;
    } else {
        pixels.width = func_001E6530(texture);
        pixels.height = func_001E6500(texture);
    }
    if (heap < 0)
        heap = func_001540C0();
    /* The scaling paths take indexed textures. */
    switch (func_001E65D0(texture)) {
    case TEXTURE_INDEX8:
        result = func_001E9130(texture, scale, &pixels, key, heap);
        break;
    case TEXTURE_INDEX4:
        result = func_001E96B0(texture, scale, &pixels, key, heap);
        break;
    }
    return result;
}
