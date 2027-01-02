/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct { u8 pad0[0x24]; s32 kind; s32 arg; } State;
typedef struct { u8 pad0[0x18]; State *state; } Task;

extern u8 D_00CB5F28[];
extern s32 D_00CB5F24[];
extern u8 D_00CB5F45[];
extern s32 D_00CB5F3C[];
extern s32 Pes6MatchContext_FrameCounter[];
extern s32 D_003E7678[2];

s32 func_00305C60(Task *, s32);
void func_002D4C40(s32);
void func_00305E60(Task *, void *);
void func_00302C00(void);

s32 func_00302C90(Task *t) {
    State *s = t->state;
    s32 kind;
    u8 ok;
    s32 d;

    if (D_00CB5F28[0] == 0) {
        kind = 0xFF;
    } else {
        ok = 0;
        if (D_00CB5F24[0] == 1) {
            switch (D_00CB5F45[0]) {
            case 7:
            case 8:
                d = D_00CB5F3C[0] - Pes6MatchContext_FrameCounter[0];
                d = (d > 0) ? d : -d;
                if (d < 2) {
                    ok = 1;
                }
                break;
            }
        }
        if (ok) {
            kind = 0;
        } else {
            kind = 0xFF;
        }
    }
    s->kind = kind;
    if (kind != 0xFF) {
        if (func_00305C60(t, D_003E7678[kind]) == 1) {
            s->kind = 0xFF;
            return 0;
        }
        func_002D4C40(D_003E7678[s->kind]);
        s->arg = D_003E7678[s->kind];
        func_00305E60(t, func_00302C00);
        return 1;
    }
    return 0;
}
