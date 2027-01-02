/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"
#include "pes6/match_player_index.h"

typedef struct {
    u8 pad00[0x14];
    s16 side;
    u8 pad16[0x22A];
} Player;

extern u8 func_00AFBA70(u8);
extern u8 func_0099CB60(Player *);
extern s32 func_00BDBAF0(f32, f32);
extern Player Pes6MatchPlayers[];
extern u8 D_00CBD269[];
extern u8 D_00591E4D[];
extern u8 D_00591E4E[];
extern f32 D_00591E58[];
extern f32 D_00591E60[];

void func_00BFF160(void) {
    s32 idx;
    s32 dir;

    if (func_00AFBA70(D_00CBD269[0]) != 0xFF) {
        idx = func_00AFBA70(D_00CBD269[0]) % 23;
    } else {
        idx = 1;
    }
    D_00591E4D[0] = func_0099CB60(&Pes6MatchPlayers[idx]);
    D_00591E4E[0] = 0xFF;
    dir = func_00BDBAF0(D_00591E58[0], D_00591E60[0]);
    if (-dir == Pes6MatchPlayers[Pes6MatchPlayer_Index(D_00591E4D[0])].side) {
        D_00591E58[0] = 12057.0f * (f32)dir;
    }
}
