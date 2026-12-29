/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"
extern void func_002A8B80(f32);
extern void func_002A8940(f32);
extern char D_005E2674[];
void func_002AA090(f32 a, f32 b) {
    f32 x;
    x = a > 30000.0f ? 30000.0f : (a < 200.0f ? 200.0f : a);
    b = b > 1.0f ? b : 1.0f;
    *(s32 *)D_005E2674 = 1;
    func_002A8940(x);
    func_002A8B80(b);
}
