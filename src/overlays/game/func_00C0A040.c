/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"
#include "pes6/match_player.h"

s32 func_0098F4A0(Pes6MatchPlayer *);
s32 func_0098F750(Pes6MatchPlayer *);
extern u8 D_00CB5370[];
extern u8 D_005A2169[];
extern u8 *Pes6BallOwnerRecord;
extern u8 D_00CB5397[];
extern u8 D_00591E4C[];

s32 func_00C0A040(Pes6MatchPlayer *player) {
    s32 side = player->side;

    if (D_00CB5370[side] > D_005A2169[side * 0x168] / 5) {
        return 0;
    }
    if (Pes6BallOwnerRecord[side] != 0) {
        return 0;
    }
    if (func_0098F750(player) != 0) {
        return 0;
    }
    if (D_00CB5397[0] != 0) {
        if (D_00591E4C[0] == player->id) {
            return 0;
        }
        if (func_0098F4A0(player) != 0) {
            return 0;
        }
    }
    return 1;
}
