/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"

extern f32 D_00591E90[];
extern char D_00CB52B4[];
s32 func_00915200(Pes6MatchPlayer *);
void func_00C23330(Pes6MatchPlayer *);
void func_00C234C0(Pes6MatchPlayer *);
void func_00C23600(Pes6MatchPlayer *);
s32 func_00C5FC80(Pes6MatchPlayer *);
s32 func_00C65F40(Pes6MatchPlayer *, s32);
void func_00C6A440(Pes6MatchPlayer *);

void func_00C65E50(Pes6MatchPlayer *p) {
    f32 dir;
    f32 goal;
    if (func_00C5FC80(p)) {
        return;
    }
    dir = p->goalDirection;
    goal = D_00591E90[p->side ^ 1];
    if (goal * dir < p->x * dir) {
        func_00C23330(p);
    }
    if (func_00C65F40(p, 2) && func_00915200(p)) {
        func_00C23600(p);
    } else {
        func_00C234C0(p);
    }
    if (p->id != *(u8 *)D_00CB52B4) {
        func_00C6A440(p);
    }
}
