/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "types.h"

extern s32 D_003F7790;

s32 func_00CED1E0(u8 maximum, f32 speed) {
    u32 phase = (u32)(speed * D_003F7790);
    u32 offset = phase % maximum;
    if (((phase / maximum) & 1) == 0)
        return (u8)offset;
    else
        return (u8)(maximum - offset);
}
