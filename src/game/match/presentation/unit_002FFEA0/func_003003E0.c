/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"
#include "pes6/match_player.h"
#include "pes6/match_player_index.h"

typedef struct { u8 pad0[0x1C]; s32 wait; u8 pad20[4]; s32 kind; } State;
typedef struct { u8 pad0[0x18]; State *state; } Task;

extern u8 D_00CB5F28[];
extern u8 *Pes6BallOwnerRecord;
extern u8 D_00591F14[];
extern s32 D_003B4F70[];

s32 func_0098F4A0(Pes6MatchPlayer *);
u8 Pes6MatchFlow_GetState(s32);
void func_002D4BE0(s32);
void func_00305E60(Task *, void *);
void func_00300520(void);

s32 func_003003E0(Task *t) {
    State *s = t->state;
    u8 ok = 0;
    Pes6MatchPlayer *p;

    p = &Pes6MatchPlayers[Pes6MatchPlayer_Index(D_00CB5F28[0])];
    if (Pes6BallOwnerRecord[p->side] == 0 || func_0098F4A0(p) == 0) {
        ok = 1;
    }
    if (s->wait != 0) {
        s->wait--;
        ok = 0;
    }
    if (Pes6MatchFlow_GetState(1) != 1) {
        ok = 1;
    }
    if (D_00591F14[0] != 0) {
        ok = 1;
    }
    if (ok) {
        func_002D4BE0(D_003B4F70[s->kind]);
        if (s->kind == 0) {
            func_002D4BE0(D_003B4F70[1]);
        }
        func_00305E60(t, func_00300520);
        return 1;
    }
    return 0;
}
