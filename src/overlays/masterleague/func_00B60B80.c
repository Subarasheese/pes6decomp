/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_competition_awards.h"
#include "pes6/league_player_rankings.h"

extern s32 func_0096F810(u16 player);
u16 func_00B60B80(s32 kind, u8 team, s32 statistic) {
    union {
        u16 words[64];
        PlayersAtRank rank;
    } result;
    s32 i;
    s32 group;
    for (i = 0; i < (s32)(sizeof(result.words) / sizeof(result.words[0])); ++i)
        result.words[i] = 0;
    group = 0;
    switch ((u8)kind) {
    case 0:
        group = 0;
        break;
    case 1:
        group = 1;
        break;
    case 2:
        group = 0;
        break;
    case 3:
        group = 1;
        break;
    case 4:
        group = 3;
        break;
    case 5:
        group = 2;
        break;
    }
    if ((u8)statistic == 0) {
        func_0095CC20(group, 1, &result.rank);
    } else {
        func_0095CB80(group, 1, &result.rank);
    }
    if (result.rank.count == 0 || result.rank.count == 0xff)
        return 0;
    if (result.rank.count == 1)
        return result.rank.players[0];
    if (team != 0xff) {
        for (i = 0; i < result.rank.count; ++i) {
            u16 player;
            if (i >= (s32)(sizeof(result.words) / sizeof(result.words[0])))
                break;
            player = result.rank.players[i];
            if (player) {
                u8 club = func_0096F810(player);
                if (club < 72 && club == team)
                    return player;
            }
        }
    }
    return result.rank.players[0];
}
