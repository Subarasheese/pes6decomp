/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x12];
    u8 team;
    u8 side;
    u8 pad14[0xE0 - 0x14];
    f32 x;
    f32 y;
    f32 z;
    u8 padEC[4];
    f32 dx;
    f32 dy;
    f32 dz;
    u8 padFC[0x1DB - 0xFC];
    u8 active;
} Member;

extern char D_00591E67[];
extern char D_00CB5397[];
extern char D_00CB531C[];
extern char D_00CB5320[];
extern u8 *Pes6BallOwnerRecord;

s32 func_002AE670(s32);
void func_00912530(Member *, s32);
void func_009842D0(Member *, f32, f32);
void func_00C6A440(void);

void func_0098BF30(Member *p) {
    if (((u8 *)D_00591E67)[p->team] == 1) {
        if (p->active == 0) {
            func_00C6A440();
        } else if (*(u8 *)D_00CB5397 == 0 && Pes6BallOwnerRecord[p->side ^ 1] == 0) {
            func_00912530(p, 0);
            func_009842D0(p, *(f32 *)D_00CB531C, *(f32 *)D_00CB5320);
        } else {
            *(f32 *)D_00CB531C = p->x + p->dx * (f32)func_002AE670(0x40);
            *(f32 *)D_00CB5320 = p->z + p->dz * (f32)func_002AE670(0x40);
            func_009842D0(p, *(f32 *)D_00CB531C, *(f32 *)D_00CB5320);
        }
    } else {
        func_00C6A440();
    }
}
