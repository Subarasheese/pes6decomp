/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    f32 x, y, z, w;
} Vec4;

u16 func_002A1110(s32);
void func_002A11B0(Vec4 *, s32);
void func_002A95F0(Vec4 *, s32, u8);
s32 func_009B3070(u16, u16);
s32 func_009B34C0(f32, f32, f32, f32);

u16 func_002AD880(s32 id, s32 arg1) {
    Vec4 b;
    Vec4 a;
    u16 dir = func_002A1110(id);
    func_002A95F0(&a, arg1, id);
    func_002A11B0(&b, id);
    return func_009B3070(dir, func_009B34C0(b.x, b.z, a.x, a.z));
}
