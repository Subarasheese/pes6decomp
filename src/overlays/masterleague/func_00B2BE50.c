/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_roster_counts.h"
#include "pes6/league_player_index.h"
extern u8 func_00B03CE0(u8 team);
extern s32 func_00B16C50(u8 team, u16 player);
extern s32 func_00B04C00(u16 player), func_00B04D40(u16 player), func_00B2C0B0(u16 player);
extern s32 func_00B2BD50(s32 team);
typedef union {
    struct {
        u16 : 4, term : 6, : 6;
    } contract;
    struct {
        u8 reserved;
        u8 : 2, elapsed : 6;
    } remaining;
} RosterContract;
s32 func_00B2BE50(u8 team, u16 player) {
    LeagueTransferLocation location;
    SavedTeamSettings *settings;
    SavedPlayerRecord *record;
    const RosterContract *contract;
    s32 i, run;
    if (team >= LEAGUE_TRANSFER_CLUBS)
        return 0;
    if (player == 0)
        return 0;
    if (func_00B03CE0(team) >= SAVED_SQUAD_SIZE)
        return 0;
    if (func_00B16C50(team, player) == 1)
        return 0;
    if (func_00B04C00(player) == 0)
        return 0;
    if (func_00B04D40(player) == 0)
        return 0;
    if (func_0096F7D0(player) == 1)
        return 0;
    settings = func_00225F60(team);
    if (!settings)
        return 0;
    for (i = 0; i < 19; i++) {
        if ((u16)player == (u16)settings->values[i])
            return 0;
    }
    if (func_00B2C0B0(player) == 1)
        return 0;
    func_0096FB20(&location, player);
    if (location.team != 255) {
        if (func_00B2BD50(location.team) == 0)
            return 0;
        if (team == location.team)
            return 0;
        if ((func_00223C10(location.team, location.slot)[0] & 15) != 2)
            return 0;
        record = func_00223E00(player);
        if (!record)
            return 0;
        i = 1;
        run = 1;
        for (; i < 5; i++) {
            if (record->history[0].team == record->history[i].team &&
                record->history[0].team != 255 && record->history[i].team != 255)
                ++run;
            else
                break;
        }
        if (run < 2)
            return 0;
        if (location.team != func_00225820()) {
            contract = (const RosterContract *)func_00223C10(location.team, location.slot);
            if ((s32)contract->contract.term - (s32)contract->remaining.elapsed <= 0)
                return 0;
        }
    }
    return 1;
}
