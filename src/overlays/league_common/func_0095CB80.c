/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_rankings.h"

void func_0095CB80(s32 group, u8 wanted, PlayersAtRank *out) {
    u16 ranking[LEAGUE_RANKED_PLAYERS];
    s32 i, count;
    for (i = 0; i < LEAGUE_RANKED_PLAYERS; ++i)
        ranking[i] = 0;
    count = func_0095D110(group, ranking);
    func_0095CCC0(group, wanted, ranking, count, out);
}
