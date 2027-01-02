/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern s16 D_00C9E760[];
extern s16 D_00C9E762[];
extern s16 D_00C9E764[];

void func_00BB7100(s32 i, f32 *out) {
    out[0] = D_00C9E760[i * 3];
    out[1] = D_00C9E762[i * 3];
    out[2] = D_00C9E764[i * 3];
}
