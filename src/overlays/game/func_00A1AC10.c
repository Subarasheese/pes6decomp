/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x13];
    u8 side;
} Player;

typedef struct {
    u8 pad0[0x47C];
    f32 x[(0xB7C - 0x47C) / 4];
    f32 z[1];
} PosTable;

extern PosTable *Pes6Ball_Current;
extern u8 D_00591E53[];

void func_00A8A7B0(u8 side, s32 a1, s32 a2, s32 a3, f32 x, f32 z);
s32 func_00A1AC10(Player *p, s32 a1, s32 a2, s32 a3, s32 i) {
    func_00A8A7B0(p->side ^ 1, a1, a2, a3, Pes6Ball_Current->x[i], Pes6Ball_Current->z[i]);
    return D_00591E53[(p->side ^ 1) * 2] != 0xFF; }
