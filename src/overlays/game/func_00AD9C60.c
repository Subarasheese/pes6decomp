/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 id;
    u8 pad1[0x4B];
    u8 state;
} Actor;

typedef struct {
    u8 pad0[0x240];
} MatchPlayer;

s32 func_00A9C660(Actor *);
u16 func_009B30B0(s32, s32);
s32 func_009B33F0(Actor *, MatchPlayer *);
u8 func_00AFBA70(u8);
extern MatchPlayer Pes6MatchPlayers[];

s32 func_00AD9C60(Actor *a) {
    s32 i;

    if (a->state != 2 && a->state != 1) {
        return 0;
    }
    i = (func_00AFBA70(a->id) != 0xFF) ? func_00AFBA70(a->id) % 23 : 1;
    if (func_009B30B0(func_00A9C660(a), func_009B33F0(a, &Pes6MatchPlayers[i])) > 23) {
        a->state = 0;
        return 1;
    }
    return 0;
}
