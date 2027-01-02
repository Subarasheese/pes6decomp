/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x12];
    u8 team;
    u8 pad13[0x240 - 0x13];
} Player;

typedef struct {
    u8 pad0[0x24];
    s32 side;
    s32 id;
} State;

typedef struct {
    u8 pad0[0x18];
    State *state;
} Obj;

extern Player Pes6MatchPlayers[];
extern u8 D_00CBD269[];
extern s32 D_003B4F18[];

extern s32 func_00BD9CA0(Obj *);
extern s32 func_00255E70(u8);
extern s32 func_00305C60(Obj *, s32);
extern void func_002D4C40(s32);
extern void func_00305E60(Obj *, void (*)(void));
extern void func_003015C0(void);

s32 func_00301670(Obj *o) {
    State *s = o->state;
    s32 side;
    s32 n;
    Player *p;

    if (!func_00BD9CA0(o)) {
        side = 0xFF;
    } else {
        n = (D_00CBD269[0] != 0xFF) ? D_00CBD269[0] % 23 : 1;
        p = &Pes6MatchPlayers[n];
        if (func_00255E70(p->team) != 0) {
            side = 0;
        } else {
            side = 1;
        }
    }
    s->side = side;
    if (side != 0xFF) {
        if (func_00305C60(o, D_003B4F18[side]) == 1) {
            s->side = 0xFF;
            return 0;
        }
        func_002D4C40(D_003B4F18[s->side]);
        s->id = D_003B4F18[s->side];
        func_00305E60(o, func_003015C0);
        return 1;
    }
    return 0;
}
