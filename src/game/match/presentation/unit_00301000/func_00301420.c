/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x12];
    u8 face;
    u8 pad13[0x22D];
} Member;

typedef struct {
    u8 pad0[0x24];
    s32 kind;
    s32 anim;
} Ctl;

typedef struct {
    u8 pad0[0x18];
    Ctl *ctl;
} Obj;

extern Member Pes6MatchPlayers[];
extern u8 D_00591E57[];
extern s32 D_003B4F20[];

s32 func_00BD9D90(void);
s32 func_00255E70(u8);
s32 func_00305C60(Obj *, s32);
void func_002D4C40(s32);
void func_00305E60(Obj *, void *);
void func_00301380(void);

static inline s32 member_index(u8 id) {
    if (id != 0xFF) {
        return id % 23;
    }
    return 1;
}

s32 func_00301420(Obj *o) {
    Ctl *c = o->ctl;
    Member *m = &Pes6MatchPlayers[member_index(D_00591E57[0])];
    s32 r;

    if (func_00BD9D90() != 0) {
        switch (func_00255E70(m->face)) {
        case 0:
            r = 0;
            break;
        default:
            r = 1;
        }
    } else {
        r = 0xFF;
    }
    c->kind = r;
    if (r != 0xFF) {
        if (func_00305C60(o, D_003B4F20[r]) == 1) {
            c->kind = 0xFF;
            return 0;
        }
        func_002D4C40(D_003B4F20[c->kind]);
        c->anim = D_003B4F20[c->kind];
        if (c->kind == 1) {
            func_002D4C40(D_003B4F20[0]);
        }
        func_00305E60(o, func_00301380);
        return 1;
    }
    return 0;
}
