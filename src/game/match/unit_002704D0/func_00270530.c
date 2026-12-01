/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_replay.h"
extern u8 D_003E9C8C;

void func_00270530(Pes6MatchPlayer *player, ReplayActorPosition *out) {
    if (D_003E9C8C != 0) {
        func_009B3FE0(player->id, out);
    } else {
        *out = *(const ReplayActorPosition *)&player->x;
    }
}
