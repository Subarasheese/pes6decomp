/* compiler: mwcc-3.0.1b151 */
#include "pes6/model_palette.h"
#include "pes6/texture_palette_filters.h"

void func_0017D330(s32 destination, s32 source, const Pes6TextureColor16 *color, s32 first,
                   s32 count) {
    ImageVertexColor tint;
    Pes6TextureFile *to;
    s32 maximum = 0;
    u8 extra;
    expandTextureColor(color, &tint);
    if (maximum < tint.red)
        maximum = tint.red;
    if (maximum < tint.green)
        maximum = tint.green;
    if (maximum < tint.blue)
        maximum = tint.blue;
    extra = (248 - maximum) / 5;
    tint.red += extra;
    tint.green += extra;
    tint.blue += extra;
    to = func_001454C0(destination);
    func_0014FC20(to, func_001454C0(source), &tint, first, count);
}
