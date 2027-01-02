/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x2C];
    u8 mode;
} Sub;

typedef struct {
    u8 pad0[0x18];
    Sub *sub;
} Obj;

typedef struct {
    s32 a;
    s32 b;
} Pair;

extern Pair D_003B4FF0[];

s32 func_00BD9A40(Obj *o);
u8 func_00C22890(void);
s8 func_00C227A0(void);
void func_002D4C40(s32 v);
void func_00305E60(Obj *o, void (*cb)(void));
void func_002FEE40(void);

s32 func_002FEEC0(Obj *o) {
    Sub *s;
    u8 i;

    if (func_00BD9A40(o) == 0) {
        return 0;
    }
    s = o->sub;
    s->mode = func_00C22890();
    if (func_00C227A0() == 1) {
        s->mode = 0;
    }
    i = s->mode;
    func_002D4C40(D_003B4FF0[i].a);
    func_002D4C40(D_003B4FF0[i].b);
    func_00305E60(o, func_002FEE40);
    return 1;
}
