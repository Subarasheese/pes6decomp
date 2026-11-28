/* compiler: mwcc-3.0.1b151 */
#include "pes6/model_palette.h"

void func_0019EA80(const PaletteColor *to, const PaletteColor *from, s32 phase, s32 duration) {
    if (D_00520314[0]) {
        if (from) {
            func_0014E3B0(D_00520314[0], D_0052031C[0],
                          blendPaletteChannel(from->red, to->red, phase, duration),
                          blendPaletteChannel(from->green, to->green, phase, duration),
                          blendPaletteChannel(from->blue, to->blue, phase, duration));
        } else {
            func_0014E4E0(D_00520318[0], D_00520314[0], D_0052031C[0], to, phase, duration);
        }
        Pes6TextureCache_Invalidate(PALETTE_TEXTURE_ID);
    }
}
