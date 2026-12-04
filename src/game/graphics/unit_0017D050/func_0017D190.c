/* compiler: mwcc-3.0.1b210 */
#include "pes6/model_palette.h"
#include "pes6/texture_palette_filters.h"
void func_0017D190(s32 destId, s32 sourceId, const ImageVertexColor *color, s32 first, s32 count) {
    Pes6TextureFile *dest = func_001454C0(destId);
    func_0014FA10(dest, func_001454C0(sourceId), color, first, count);
}
