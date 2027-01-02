/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0xE];
    u8 a;
    u8 b;
} Cfg;

typedef struct {
    u8 pad0;
    u8 ready;
    u8 pad2[0x1F7];
    u8 a;
    u8 b;
    u8 pad1fb[4];
    u8 on;
} Obj;

typedef struct {
    Obj *obj;
    u8 pad4[0x28];
    u8 busy;
} Ctx;

typedef struct {
    u8 pad0[4];
    Ctx *ctx;
} Self;

void func_0017E1D0(void);
void func_0017FA00(s32, void (*)(void), s32, s32);
void func_001A58F0(Obj *, s32);
void func_001A6630(Obj *);
void func_001A7250(Obj *);
void func_001A9970(Obj *);
void func_001AB960(Obj *, Cfg *);
void func_001ABA60(Obj *);
s32 func_00295290(void);
s32 *func_00BA93D0(s32);
Cfg *func_00BA9430(s32);
extern s32 D_003B11F0[];
extern s32 D_003B1210[];

void func_00BA19C0(Self *self) {
    Obj *top = self->ctx->obj;
    s32 idx = *func_00BA93D0(0);
    Obj *obj = self->ctx->obj;
    Cfg *cfg = func_00BA9430(0);

    func_001A58F0(obj, 2);
    if (obj->ready == 0) {
        obj->ready = 1;
    }
    self->ctx->busy = 1;
    func_001AB960(obj, cfg);
    func_001ABA60(obj);
    obj->a = cfg->a;
    obj->b = cfg->b;
    if (func_00295290()) {
        obj->on = 1;
    } else {
        obj->on = 0;
    }
    func_001A7250(top);
    func_001A9970(top);
    func_001A6630(top);
    func_0017FA00(D_003B11F0[idx], func_0017E1D0, 0, 0);
    func_0017FA00(D_003B1210[idx], func_0017E1D0, 0, 0);
}
