/* compiler: mwcc-3.0.1b151 */
#include "pes6/model_palette.h"
#include "pes6/texture_palette_filters.h"

void func_0017D200(s32 textureId, s32 destination, s32 first, s32 second, s32 weight) {
    Pes6TextureFile *texture = func_001454C0(textureId);
    const ImageVertexColor *a = func_00151440(texture, first);
    const ImageVertexColor *b = func_00151440(texture, second);
    ImageVertexColor result;
    result.red = (b->red * (256 - weight) + a->red * weight) / 256;
    result.green = (b->green * (256 - weight) + a->green * weight) / 256;
    result.blue = (b->blue * (256 - weight) + a->blue * weight) / 256;
    result.alpha = (b->alpha * (256 - weight) + a->alpha * weight) / 256;
    func_0014F8F0(texture, &result, destination, 1);
}
