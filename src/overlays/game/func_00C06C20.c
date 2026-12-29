/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct { u8 pad0[0xB0]; s32 b0; u8 pad1[0x1EC - 0xB4]; s32 v1ec; } Obj;
extern u8 D_00591E4C[];

s32 func_00C06C20(Obj *o) {
    o->v1ec = 0x800;
    o->b0 = o->v1ec;
    return D_00591E4C[0] ? 1 : 3;
}
