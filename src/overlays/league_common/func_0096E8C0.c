/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_roster.h"
#include "pes6/postmatch_player_stats.h"
extern s32 func_00226710(void);
extern u8 D_00591C09[];
void func_0096E8C0(u8 team, u8 side) {
    MatchPeriodStats *stats = func_0022F0E0();
    u8 i;
    if (!stats)
        return;
    if (D_00591C09[0] == 14) {
        if ((u8)func_00226710() != 44 && (u8)func_00226710() != 45)
            return;
        if ((u8)func_00226710() != 56 && (u8)func_00226710() != 57)
            return;
    }
    for (i = 0; i < MATCH_STAT_SQUAD; ++i) {
        if (stats->players[side][i].participation > 0) {
            SavedTeamPlayer *player = func_00224E20(team, func_002243B0(team, i) & 255U);
            if (!player)
                return;
            ++player->total04;
        }
    }
}
