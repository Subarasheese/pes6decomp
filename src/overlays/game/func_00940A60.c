/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct { u8 pad[0xF]; u8 flags; u16 id; u8 pad2[6]; f32 f; } N;

N *func_009B41B0(s32, s32);

s32 func_00940A60(s8 arg0) {
    N *m2 = func_009B41B0(-2, arg0);
    N *m1 = func_009B41B0(-1, arg0);
    N *z = func_009B41B0(0, arg0);
    N *p1 = func_009B41B0(1, arg0);
    N *p2 = func_009B41B0(2, arg0);
    s32 i2 = p2->id & 0x7FF;
    s32 i1 = p1->id & 0x7FF;
    s32 i0;
    s32 im;

    if (i1 == i2 && p1->f == p2->f && ((z->id & 0x7FF) != i1 || z->f != p1->f)) {
        return 2;
    }
    i0 = z->id & 0x7FF;
    if (i0 == i1 && z->f == p1->f && ((m1->id & 0x7FF) != i0 || m1->f != z->f)) {
        return 3;
    }
    if (!(p2->flags & 3)) {
        if (i0 != i1 && i1 != i2) {
            return 4;
        }
        if ((m1->id & 0x7FF) == i0 && i0 != i1 && i1 == i2) {
            return 4;
        }
    }
    if (!(m1->flags & 3)) {
        im = m1->id & 0x7FF;
        if (im != i0 && i0 != i1) {
            return 5;
        }
        if ((m2->id & 0x7FF) == im && im != i0 && i0 == i1) {
            return 5;
        }
    }
    return 0;
}
