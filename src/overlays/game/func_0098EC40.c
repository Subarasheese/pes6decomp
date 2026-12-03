/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"

extern u8 D_00591E67[], D_00591E19[], D_0058E5C3[];

Pes6MatchPlayer *func_0098EC40(s32 side)
{
    if (D_00591E67[0] == D_00591E67[1]) {
        if (!D_0058E5C3[Pes6MatchPlayer_Index(D_00591E19[0]) * sizeof(Pes6MatchPlayer)]) {
            if ((u8)side == 0)
                return &Pes6MatchPlayers[2];
            return &Pes6MatchPlayers[13];
        } else {
            if ((u8)side == 0)
                return &Pes6MatchPlayers[13];
            return &Pes6MatchPlayers[2];
        }
    } else {
        if (D_00591E67[Pes6MatchPlayers[2].team] == (u8)side)
            return &Pes6MatchPlayers[2];
        return &Pes6MatchPlayers[13];
    }
}
