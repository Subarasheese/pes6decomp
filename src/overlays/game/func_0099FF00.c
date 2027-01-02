/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0xF8];
    f32 fF8;
} Camera;

extern Camera *Pes6Ball_Current;
extern f32 D_00591C04[];
extern u8 D_00592380[];

void func_00288590(void);
f32 func_00188980(void);
void *func_001C48E8(void *dest, s32 value, u32 size);

void func_0099FF00(void) {
    f32 t;
    f32 k;

    func_00288590();
    t = func_00188980();
    k = D_00591C04[0];
    Pes6Ball_Current->fF8 = k + 2.0f * (k * (t - 100.0f) / 100.0f);
    func_001C48E8(D_00592380, 0, 0x120);
}
