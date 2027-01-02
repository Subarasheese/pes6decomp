/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x13];
    u8 side;
    u8 pad14[0xE0 - 0x14];
    f32 x;
    f32 y;
    f32 z;
} Player;

extern u8 D_00591E53[];

void func_00A8A7B0(u8 side, s32 a1, s32 a2, s32 a3, f32 x, f32 z);

s32 func_00A1AC80(Player *p, s32 a1, s32 a2, s32 a3) {
    func_00A8A7B0(p->side ^ 1, a1, a2, a3, p->x, p->z);
    return D_00591E53[(p->side ^ 1) * 2] != 0xFF;
}
