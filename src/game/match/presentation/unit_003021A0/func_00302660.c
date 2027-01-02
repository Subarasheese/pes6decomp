/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x1C];
    s32 timer;
    u8 pad20[4];
    s32 sel;
    s32 id;
} State;

typedef struct {
    u8 pad0[0x18];
    State *st;
} Ctx;

s32 func_003021F0(Ctx *);
s32 func_00305C60(Ctx *, s32);
void func_002D4C40(s32);
void func_00305E60(Ctx *, void (*)(void));
void func_00302570(void);
extern s32 D_003B4EA0[];
extern char D_00591BE4[];

s32 func_00302660(Ctx *c) {
    State *st = c->st;

    st->sel = func_003021F0(c);
    if (st->sel != 0xFF) {
        if (func_00305C60(c, D_003B4EA0[st->sel]) == 1) {
            st->sel = 0xFF;
            return 0;
        }
        func_002D4C40(D_003B4EA0[st->sel]);
        st->id = D_003B4EA0[st->sel];
        st->timer = *(u8 *)D_00591BE4 * 2;
        func_00305E60(c, func_00302570);
        return 1;
    }
    return 0;
}
