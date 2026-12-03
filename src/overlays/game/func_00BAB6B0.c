/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_player.h"

typedef struct {
    u8 reserved00[0x11], players[10];
} MatchPlayerList;

extern u8 D_00591F24[];
extern MatchPlayerList D_00CBBE10;

s32 func_00BAB6B0(const Pes6MatchPlayer *player)
{
    if (D_00591F24[0] == 1) {
        s32 i = 0;
        do {
            if (D_00CBBE10.players[i] == player->id)
                return 1;
            ++i;
        } while (i < 10);
        return 0;
    }
    return 0;
}
