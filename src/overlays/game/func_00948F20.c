/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 team;
    u8 pad1[0x12];
    u8 id;
} Actor;

extern u8 D_00CB53BD[];
extern s32 D_00CB5368[];
extern u8 D_00CB56AB[];

extern void func_009498C0(Actor *, s32, s32, s32, f32, f32);
extern u8 func_009492E0(Actor *, s32, s32);

u8 func_00948F20(Actor *a, s32 a1, s32 a2, s32 a3, s32 t0, s32 t1, f32 x, f32 y) {
    u8 id = a->id;
    u8 r;

    if (D_00CB53BD[id] != 0 && D_00CB5368[id] != 0xFF) {
        D_00CB5368[id] = 0;
        return 0xFF;
    }
    if (D_00CB56AB[id] != a->team) {
        return 0xFF;
    }
    func_009498C0(a, a1, a2, a3, x, y);
    r = func_009492E0(a, t0, t1);
    if (r == 0xFF) {
        D_00CB5368[a->id] = 0;
        return 0xFF;
    }
    D_00CB5368[a->id] = 0;
    return r;
}
