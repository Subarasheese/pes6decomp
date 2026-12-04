/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_viewport.h"
extern void *func_001C48E8(void *dest, s32 value, u32 size);
extern u64 func_0013E1F0(s32 mode);

void func_001E5650(void) {
    func_001C48E8(D_0052B0A0, 0, sizeof(*D_0052B0A0));
    updateMenuViewportSize();
    D_0052B0A0[0].defaults.alpha = 0x44;
    D_0052B0A0[0].defaults.clamp = 5;
    D_0052B0A0[0].defaults.test = 0x5000d;
    D_0052B0A0[0].defaults.tex1.packed = 0x61;
    D_0052B0A0[0].defaults.zbuf = func_0013E1F0(0);
    D_0052B0A0[0].defaults.scissor.packed =
        (u64)(D_0052B0A0[0].width - 1) << 16 | (u64)(D_0052B0A0[0].height - 1) << 48;
    func_001E5810();
    func_001EB310(D_0052B0A0[0].scaleY);
}
