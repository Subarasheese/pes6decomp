/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"
#pragma opt_propagation off

typedef struct {
    u8 pad0[0x10];
    f32 x;
    u8 pad14[4];
    f32 z;
    u8 pad1C[0x84 - 0x1C];
    u16 state;
} Ball;

typedef struct {
    u8 pad0[0x2C];
    u8 active;
    u8 dflt;
} Info;

typedef struct {
    u8 id;
    u8 pad1[3];
    Info *info;
    u8 pad8[0x13 - 8];
    u8 side;
    u8 pad14[2];
    u8 kind;
    u8 pad17[0x66 - 0x17];
    u8 mode;
} Unit;

typedef struct {
    s32 v[16];
} Plan;

extern Ball *Pes6Ball_Current;
extern char D_00591E19[];
extern char D_00591E4C[];
extern char D_00591E4F[];
extern u32 func_009B33A0(Unit *, s32, s32, s32);
extern s32 func_00A1B4A0(Unit *);
extern s32 func_00B21D50(Unit *, Plan *);
extern void func_00B22150(Unit *, Unit *, Plan *);
extern void func_00B22630(Unit *, s32, s32);
extern s32 func_00B22C00(Unit *, Plan *);
extern void func_00B9CC30(Unit *, Unit *);
extern void func_00C01DF0(Unit *, Plan *);

static inline s32 PlanDir(Unit *u, Plan *p) {
    if (p == NULL) {
        return u->info->dflt;
    }
    return func_00B21D50(u, p);
}

void func_00B21B30(Unit *a, Unit *u, s32 how) {
    Plan plan;
    s32 r;
    s32 s;
    s32 m;

    if (a->info->active == 0) {
        return;
    }
    if (func_00A1B4A0(u) != 0) {
        return;
    }
    if (u->kind == 0x14 || u->kind == 0x10 || u->kind == 0x12) {
        return;
    }
    func_00B22150(u, a, &plan);
    r = func_00B22C00(u, &plan);
    if (r != 0x12) {
        func_00B22630(u, r, PlanDir(u, &plan));
    } else {
        func_00C01DF0(u, &plan);
    }
    m = 3;
    u->mode = m;
    if (how == 2) {
        return;
    }
    if (*(u8 *)D_00591E4C == u->id
        || (*(u8 *)D_00591E4C != u->id && *(u8 *)D_00591E19 == u->id
            && ((s = Pes6Ball_Current->state) == 0 || s == 1 || s == 2 || s == 3 || s == 5 || s == 8 || s == 10))
        || (u->id == ((u8 *)D_00591E4F)[(a->side ^ 1) * 2]
            && func_009B33A0(u, (s32)Pes6Ball_Current->x, (s32)Pes6Ball_Current->z, m) < 0x40000)
        || u->id == ((u8 *)D_00591E4F)[u->side * 2]) {
        func_00B9CC30(a, u);
    }
}
