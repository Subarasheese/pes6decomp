/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

void func_0029AAD0(f32 *out, s32 mode, f32 a, f32 b, f32 c, f32 d) {
    if (mode == -1) {
        out[0] = 0.0f;
        out[1] = 0.5f * (b - 2.0f * c + d);
        out[2] = 0.5f * (-3.0f * b + 4.0f * c - d);
        out[3] = 0.5f * (2.0f * b);
    } else if (mode == 1) {
        out[0] = 0.0f;
        out[1] = 0.5f * (a - 2.0f * b + c);
        out[2] = 0.5f * (-a + c);
        out[3] = 0.5f * (2.0f * b);
    } else {
        out[0] = 0.5f * (-a + d + 3.0f * (b - c));
        out[1] = 0.5f * (2.0f * a - 5.0f * b + 4.0f * c - d);
        out[2] = 0.5f * (-a + c);
        out[3] = 0.5f * (2.0f * b);
    }
}
