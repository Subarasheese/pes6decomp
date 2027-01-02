/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[8];
    u8 body[1];
} Snd9A;

Snd9A *func_009A6D40(void);
void func_009A6990(void *, s32);
extern u8 D_00591BE4[];
extern u16 D_00591C6C[];
extern u8 D_00591DD6[];

void func_00B293C0(u16 v) {
    if (v == 0) {
        v = 10;
    }
    D_00591C6C[0] = v;
    if (D_00591DD6[0] != 0) {
        func_009A6990(func_009A6D40()->body, v * D_00591BE4[0] / 10);
    }
}
