/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct { f32 x, y, z, w; } V4;
void func_002A95F0(V4 *, s32, u8);
void func_002A11B0(V4 *, s32);
f32 func_001CD9E0(f32);

s32 func_002AD2D0(s32 a0, s32 a1) {
    V4 b, a;
    f32 dz, dx;
    func_002A95F0(&a, a1, a0);
    func_002A11B0(&b, a0);
    dx = b.x - a.x;
    dz = b.z - a.z;
    return (s32) func_001CD9E0(dx * dx + dz * dz);
}
