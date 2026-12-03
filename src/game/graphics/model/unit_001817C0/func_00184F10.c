/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/scene_particle_draw.h"

extern s32 func_001D3090(CueDraw *draw);
extern void func_001D3260(CueDraw *draw), func_001CECC0(s32 bytes);
extern void func_001CEB90(void), func_001CEC30(void), func_001CEBD0(s32 type);
extern void func_001CEAB0(void), func_001CEC70(void);

void func_00184F10(s32 flags)
{
    CueDraw *draw;
    if (D_0051FFB8 != 0 && D_0051FFB8->count != 0) {
        if (D_0051FF4E[0] == 1) {
            if (D_0051FFB8->callbackActive != 1) {
                func_002562B0(7);
                D_0051FFB8->callbackActive = 1;
            }
        } else {
            disableParticleCallback();
        }
        draw = &D_0051FFB8->draw;
        D_0051FFB8->draw.count = D_0051FFB8->count;
        func_001CECC0(func_001D3090(draw) + 0x60);
        func_001CEB90();
        func_001CEC30();
        func_001CEBD0(2);
        func_001CEAB0();
        func_001D3260(draw);
        func_001CEC70();
        return;
    }
    disableParticleCallback();
}
