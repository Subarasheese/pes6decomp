/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_rankings.h"

static inline LeaguePlayerStat *priorRankingRow(LeagueRankingSave *save, u8 group, s32 next) {
    return (save->groups[group].players + next) - 1;
}

static inline LeaguePlayerStat *rankingRow(LeagueRankingSave *save, u8 group, u8 index) {
    return &save->groups[group].players[index];
}

void func_009496A0(void) {
    LeagueRankingSave *save = func_0022F190();
    u8 pass, j, group;
    if (!save)
        return;
    /* Only the low byte of the count participates in this sort. */
    for (group = 0; group < 4; ++group) {
        s32 last = (u8)save->groups[group].count - 1;
        for (pass = 0; pass < last; ++pass) {
            u8 changed = 0;
            for (j = (u8)last; j > pass; --j) {
                if (priorRankingRow(save, group, (s32)(u8)j)->first +
                        priorRankingRow(save, group, (s32)(u8)j)->second <
                    rankingRow(save, group, (u8)j)->first +
                        rankingRow(save, group, (u8)j)->second) {
                    u16 player = priorRankingRow(save, group, (s32)(u8)j)->player;
                    u8 team = priorRankingRow(save, group, (s32)(u8)j)->team;
                    u16 first = priorRankingRow(save, group, (s32)(u8)j)->first;
                    u16 second = priorRankingRow(save, group, (s32)(u8)j)->second;
                    changed = 1;
                    priorRankingRow(save, group, (s32)(u8)j)->player =
                        rankingRow(save, group, (u8)j)->player;
                    priorRankingRow(save, group, (s32)(u8)j)->team =
                        rankingRow(save, group, (u8)j)->team;
                    priorRankingRow(save, group, (s32)(u8)j)->first =
                        rankingRow(save, group, (u8)j)->first;
                    priorRankingRow(save, group, (s32)(u8)j)->second =
                        rankingRow(save, group, (u8)j)->second;
                    rankingRow(save, group, (u8)j)->player = player;
                    rankingRow(save, group, (u8)j)->team = team;
                    rankingRow(save, group, (u8)j)->first = first;
                    rankingRow(save, group, (u8)j)->second = second;
                }
            }
            /* The first unchanged pass ends the update for all groups. */
            if (((u32)changed & 0xffU) == 0)
                return;
        }
    }
}
