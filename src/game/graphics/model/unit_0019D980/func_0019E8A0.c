/* compiler: mwcc-3.0.1b151 */
#include "pes6/model_palette.h"
#include "pes6/texture_palette_filters.h"
void func_0019E8A0(const ImageVertexColor *color) {
    Pes6TextureFile *texture = func_001454C0(0x2718);
    if (texture)
        func_0014F8F0(texture, color, 0, func_00150110(texture));
}
