/* compiler: mwcc-3.0.1b151 */
#include "pes6/model_palette.h"
#include "pes6/texture_palette_filters.h"

void func_0017D480(s32 destination, s32 source, const Pes6TextureColor16 *color, s32 first,
                   s32 count) {
    ImageVertexColor tint;
    Pes6TextureFile *to;
    expandTextureColor(color, &tint);

    to = func_001454C0(destination);
    func_0014FC20(to, func_001454C0(source), &tint, first, count);
}
