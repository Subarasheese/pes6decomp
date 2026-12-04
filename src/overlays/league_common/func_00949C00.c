/* compiler: mwcc-3.0.1b210 */
#include "pes6/postmatch_player_stats.h"
#include "pes6/match_state_team_ids.h"
#include "pes6/saved_roster.h"
extern s32 func_00230410(void), func_00226710(void), func_00230100(s32 kind), func_0099B3F0(void);
extern u8 D_00591C09[];
static inline u8 seasonCompetition(void) {
    return (u8)func_00226710();
}
static inline void updateMasterSeasonTotals(MatchPeriodStats *stats) {
    u8 first, second, side, slot;
    for (side = 0; side < MATCH_STAT_SIDES; ++side) {
        for (slot = 0; slot < MATCH_STAT_SQUAD; ++slot) {
            s32 period;
            first = 0;
            second = 0;
            for (period = 0; period < MATCH_STAT_PERIODS; ++period) {
                first += stats->players[side][slot].first[period];
                second += stats->players[side][slot].second[period];
            }
            if (first > 0) {
                u16 player = func_00224BC0(D_003E77B0->team[side % MATCH_STAT_SIDES], slot);
                if (player == 0)
                    continue;
                func_00AFEFE0(player, D_003E77B0->team[side % MATCH_STAT_SIDES], first);
            }
            if (second > 0) {
                u16 player = func_00224BC0(D_003E77B0->team[side % MATCH_STAT_SIDES], slot);
                if (player == 0)
                    continue;
                func_00AFEE20(player, D_003E77B0->team[side % MATCH_STAT_SIDES], second);
            }
        }
    }
}
static inline void updateCompetitionSeasonTotals(MatchPeriodStats *stats, s32 group) {
    s32 period;
    u8 team, first, second, side, slot;
    u16 player;
    for (side = 0; side < MATCH_STAT_SIDES; ++side) {
        for (slot = 0; slot < MATCH_STAT_SQUAD; ++slot) {
            team = D_003E77B0->team[side % MATCH_STAT_SIDES];
            player = func_00224BC0(team, slot);
            first = 0;
            second = 0;
            for (period = 0; period < MATCH_STAT_PERIODS; ++period) {
                first += stats->players[side][slot].first[period];
                second += stats->players[side][slot].second[period];
            }
            if (player == 0)
                continue;
            func_009499B0(group, player, team, first);
            func_009497E0(group, player, team, second);
            if (D_00591C09[0] == 1) {
                if (first > 0)
                    func_0098B530(team, slot, first);
                if (second > 0)
                    func_0098B360(team, slot, second);
            }
            if (func_00230410() != 1 &&
                (D_00591C09[0] != 14 ||
                 ((seasonCompetition() == 0x2c || seasonCompetition() == 0x2d) &&
                  (seasonCompetition() == 0x38 || seasonCompetition() == 0x39)))) {
                SavedTeamPlayer *entry = func_00224E20(team, (u32)func_002243B0(team, slot));
                if (!entry)
                    return;
                entry->packedStat08.fields.total += first;
                entry->packedStat0A.fields.total += second;
            }
        }
    }
}
void func_00949C00(void) {
    MatchPeriodStats *stats = func_0022F0E0();
    s32 group;
    if (func_00230410() == 1) {
        if (!stats)
            return;
        updateMasterSeasonTotals(stats);
        if (!(seasonCompetition() == 0x24 || seasonCompetition() == 0x25 ||
              seasonCompetition() == 0x26 || seasonCompetition() == 0x27 || func_0099B3F0() != 0))
            return;
    }
    group = func_00230100(seasonCompetition());
    if (!stats)
        return;
    updateCompetitionSeasonTotals(stats, group);
}
