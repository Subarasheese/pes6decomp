/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"
#include "pes6/ball.h"

typedef struct {
    u8 pad0[8];
    s32 speed;
} Pes6SpeedObj;

Pes6SpeedObj *func_00299FE0(s32 index);

f32 func_002A0E20(u8 id) {
    if (id <= 0x16) {
        return (f32)((Pes6MatchPlayer *)((char *)Pes6MatchPlayers + id * sizeof(Pes6MatchPlayer)))->speed;
    }
    if (id <= 0x1A) {
        return (f32)func_00299FE0(id - 0x17)->speed;
    }
    switch (id) {
    case 0x1B:
        return (f32)Pes6Ball_Current->horizontalSpeed;
    case 0x1C:
        return 0.0f;
    }
    return 0.0f;
}
