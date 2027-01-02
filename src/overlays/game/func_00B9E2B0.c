/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    s16 score;
    u8 pad2[0x2F4 - 2];
} Side;

typedef struct {
    u8 pad0[8];
    Side side[2];
} Match;
extern char D_00CB3300[];

typedef struct {
    u8 pad0[0x30];
    u16 kind;
} Info;

typedef struct {
    u8 pad0[4];
    Info *info;
    u8 pad8[0xA];
    u8 team;
    u8 half;
} Obj;

typedef struct {
    Obj *obj;
} Self;

void func_00BD3BE0(Self *, s32);
void func_00B9E3E0(Self *);
void func_00B9E5D0(Self *);

void func_00B9E2B0(Self *self) {
    s32 diff;
    s32 flag;
    u8 t;
    Obj *o;

    t = self->obj->team;
    diff = (*(Match **)D_00CB3300)->side[t].score - (*(Match **)D_00CB3300)->side[(u8)(t ^ 1)].score;
    func_00BD3BE0(self, 3);
    o = self->obj;
    flag = 0;
    switch (o->info->kind) {
    case 0x1BF:
    case 0:
    case 0x489:
    case 0x517:
    case 0x528:
        flag = 1;
        break;
    }
    if (flag || (diff >= 0 && (o->team + o->half) % 2 != 0)) {
        func_00B9E3E0(self);
    } else {
        func_00B9E5D0(self);
    }
}
