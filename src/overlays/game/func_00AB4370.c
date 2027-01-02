/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"

typedef struct {
    u8 pad0[0x68];
    u8 owner;
    u8 pad69[0x1454 - 0x69];
    f32 x;
    f32 y;
    f32 z;
} Ball;

extern Ball *Pes6Ball_Current;
s32 func_00A14EC0(u8 *, Pes6MatchPlayer *);
void func_00AABD50(u8 *);
s32 func_00AFBA70(u8);

s32 func_00AB4370(u8 *obj) {
    f32 x, z;
    s32 ok;
    s32 i;
    u8 id = *obj;
    ok = 0;
    if (0 < id && id < 23) {
        ok = 1;
    }
    if (!ok) {
        return 0x7FFFFFFF;
    }
    x = Pes6Ball_Current->x;
    z = Pes6Ball_Current->z;
    i = (u8)func_00AFBA70(id) != 0xFF ? (u8)func_00AFBA70(*obj) % 23 : 1;
    if (func_00A14EC0(obj, &Pes6MatchPlayers[i]) == 0) {
        func_00AABD50(obj);
    }
    Pes6Ball_Current->x = x;
    Pes6Ball_Current->z = z;
    return Pes6Ball_Current->owner;
}
