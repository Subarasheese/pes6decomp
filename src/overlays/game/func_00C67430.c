/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct { u8 pad[0x10]; f32 x; } Ball;
typedef struct { f32 x, z; } V2;
typedef struct {
    u8 pad0[0x13];
    u8 side;
    u8 pad14[0x1CA];
    u8 mode;
} MP;

extern Ball *Pes6Ball_Current;
extern f32 D_00591E90[];
extern char D_00CB531C[];
#define TGT (*(V2 *)D_00CB531C)

void func_00912D50(MP *, s32);
u8 func_00916990(MP *);
void func_009842D0(MP *, f32, f32);
void func_00C6A440(MP *);

void func_00C67430(MP *p) {
    func_00912D50(p, 0);
    if (p->mode == 0) {
        p->mode = 1;
    }
    if (p->mode == 1) {
        TGT.x = (Pes6Ball_Current->x + 2.0f * D_00591E90[p->side ^ 1]) / 3.0f;
        TGT.z = 0.0f;
    }
    func_009842D0(p, TGT.x, TGT.z);
    if (func_00916990(p) == 0) {
        func_00C6A440(p);
    }
}
