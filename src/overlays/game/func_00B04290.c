/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern void func_009B3500(void *, void *, void *);
extern f32 D_00591E70[];

void *func_00B04290(void *arg0, void *arg1, void *arg2, f32 x) {
    f32 a;
    s32 d2;
    s32 d1;

    func_009B3500(arg0, arg1, NULL);
    a = D_00591E70[0];
    func_009B3500(arg0, arg2, NULL);
    d2 = x - D_00591E70[0];
    if (d2 <= 0) d2 = -d2;
    d1 = x - a;
    if (d1 <= 0) d1 = -d1;
    if (d1 <= d2) return arg1;
    return arg2;
}
