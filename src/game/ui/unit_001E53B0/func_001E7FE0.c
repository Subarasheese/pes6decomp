/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/ui_texture_transform.h"
UiTexture *func_001E7FE0(UiTexture *texture, s32 shear, u16 rows, const s16 *width, s32 key,
                         s32 heap) {
    UiTexture *result = 0;
    if (!texture)
        return 0;
    if (key < 0)
        key = freeTransformTextureKey();
    if (!(u8)shear)
        return duplicateTransformTexture(texture, key);
    if (heap < 0)
        heap = func_001540C0();
    switch (func_001E65D0(texture)) {
    case TEXTURE_RGBA32:
        break;
    case TEXTURE_RGBA16:
        break;
    case TEXTURE_INDEX8:
        result = func_001EA050(texture, shear, rows, width, key, heap);
        break;
    case TEXTURE_INDEX4:
        result = func_001EA450(texture, shear, rows, width, key, heap);
        break;
    }
    return result;
}
