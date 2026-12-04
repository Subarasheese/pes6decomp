/* compiler: mwcc-3.0.1b210 */
#include "pes6/season_player_leaders.h"
#include "pes6/competition_records.h"
extern void *memset(void *destination, s32 value, u32 size);

void func_0098B2B0(void) {
    u8 team, slot;
    LeagueSeasonStats *save = func_00229460();
    if (!save)
        return;
    memset(save->leaders, 0, sizeof(save->leaders));
    for (team = 0; team < SEASON_TEAMS; ++team) {
        for (slot = 0; slot < MATCH_STAT_SQUAD; ++slot) {
            memset(&save->totals[team][slot], 0, sizeof(LeagueStatPair));
        }
    }
}
