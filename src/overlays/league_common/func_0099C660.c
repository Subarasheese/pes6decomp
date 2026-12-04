/* compiler: mwcc-3.0.1b210 */
#include "pes6/postmatch_player_stats.h"
#include "pes6/league_player_status.h"
extern s32 func_00226710(void), func_0099B3F0(void);
extern u32 func_0094BC40(void);
extern u8 func_0022BC60(u8 team);
void func_0099C660(u8 home, s32 away) {
    s32 slot, side;
    u8 selected;
    u8 limit = (u8)func_0094BC40();
    MatchPeriodStats *stats = func_0022F0E0();
    if (!stats)
        return;
    if (func_00230410() == 1 && (u8)func_00226710() != 38 && (u8)func_00226710() != 39 &&
        !func_0099B3F0())
        return;
    selected = home;
    if ((u8)selected == 255 || (u8)away == 255)
        return;
    for (side = 0; side < MATCH_STAT_SIDES; ++side) {
        for (slot = 0; slot < limit; ++slot) {
            u8 team = (u8)func_0022BC60(selected);
            u16 player = func_00224BC0(team, (u8)slot);
            if (player) {
                u8 yellow = stats->players[side][slot].yellowCards,
                   red = stats->players[side][slot].redCards;
                if (yellow >= 2) {
                    func_0094AC30((u8)func_00226710(), player, team, 1);
                    func_0094AB10((u8)func_00226710(), player, team, 1);
                } else if ((s32)(red & 0xffU) > 0) {
                    func_0094AC30((u8)func_00226710(), player, team, 1);
                    func_0094AB10((u8)func_00226710(), player, team, 0);
                    if (yellow == 1)
                        func_0094AC30((u8)func_00226710(), player, team, 0);
                } else if (yellow == 1) {
                    func_0094AC30((u8)func_00226710(), player, team, 0);
                }
            }
        }
        selected = (u8)away;
    }
}
