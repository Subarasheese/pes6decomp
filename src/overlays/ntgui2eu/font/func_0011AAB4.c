/* compiler: ee-gcc-2.96-Os-nsa */
#include "pes6/soft_keyboard_font.h"

void func_0011AAB4(void) {
    s32 percent = D_006024F0->scalePercent;
    f32 width = D_006024F0->scale;
    if (percent)
        width = (width * (f32)percent) / 100.0f;
    if (D_006024F0->matrixDirty) {
        D_006024F0->matrixDirty = 0;
        func_00199120(D_006024F0->characterTransform);
        D_006024F0->characterTransform[0][0] = width;
        D_006024F0->characterTransform[1][1] = width * D_006024F0->aspect;
        D_006024F0->characterTransform[3][0] = (f32)D_006024F0->originX * D_006024F0->scale;
        D_006024F0->characterTransform[3][1] =
            (f32)D_006024F0->originY * D_006024F0->scale * D_006024F0->aspect;
    }
    func_0011DE60(D_006024F0->font, (f32)D_006024F0->originX * width);
    func_0011BFE0(D_006024F0->font, D_006024F0->characterTransform);
}
