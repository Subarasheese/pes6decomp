/* compiler: mwcc-3.0.1b151-sdata0 */
#include "pes6/model_palette_resource.h"

void func_00188A60(ModelPaletteFile *file)
{
    if (file) {
        u8 *base = (u8 *)file;
        D_00520080[0] = (ModelPaletteColors *)(base + file->offset[0]);
        D_00520088[0] = base + file->offset[D_0051FF47 == 0 ? 1 : 2];
        return;
    }
    D_00520080[0] = 0;
    D_00520088[0] = 0;
}
