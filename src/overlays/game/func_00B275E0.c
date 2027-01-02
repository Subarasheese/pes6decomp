/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    f32 v[8];
} Vec8;

void func_00188910(Vec8 *out);

s32 func_00B275E0(s32 sel, f32 unused, f32 lim) {
    Vec8 box;
    s32 r = 0;
    f32 d;

    func_00188910(&box);
    if (sel != 0) {
        d = box.v[5];
    } else {
        d = box.v[2];
    }
    if (d - 10.0f > lim) {
        r = 1;
    }
    return r;
}
