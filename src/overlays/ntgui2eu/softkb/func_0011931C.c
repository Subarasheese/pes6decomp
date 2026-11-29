/* compiler: ee-gcc-2.96-Os */
#include "types.h"

typedef struct {
    u8 reserved00[0x3c];
    s32 spacing;
    u8 reserved40[0x18];
    f32 scale;
} FontMetrics;

extern FontMetrics *D_006024F0;
extern void func_0011A118(const void *text, s32 *width, s32 *height);

s32 func_0011931C(const void *text) {
    s32 width;
    func_0011A118(text, &width, 0);
    return (s32)((f32)width + (f32)D_006024F0->spacing * D_006024F0->scale);
}
