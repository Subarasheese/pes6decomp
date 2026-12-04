/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(12)
#pragma inline_bottom_up off
#include "pes6/saved_player_record.h"
#include "pes6/roster_lookup.h"
#include "pes6/master_season_players.h"
#include "pes6/master_transfer_values.h"
#include "pes6/league_transfer_save.h"
#include "pes6/clear_bytes.h"
extern void func_00B2B5D0(u16 player);
static inline u8 classicPlayerAge(u16 player) {
    const Pes6EditPlayerParams *params;
    u32 key = (s32)(u16)player;
    if (!key)
        return 0;
    params = func_00970870(player);
    if (!params)
        return 0;
    return params->age + 15;
}

void func_00B02A70(void) {
    enum { CLASSIC_CANDIDATES = 177 };
    u16 candidates[CLASSIC_CANDIDATES], player, team, slot, count, selected, index;
    LeagueSavedSettings *settings;
    clearBytes(candidates, sizeof(candidates));
    if (!Pes6Settings_Get_B04_b5_w1())
        return;
    settings = Pes6SaveData_GetHeaderBlock();
    if (!settings)
        return;

    /* Special national squads and individually unlocked classic players use the same age cutoff. */
    for (team = 57; team <= 63; ++team) {
        for (slot = 0; slot < 23; ++slot) {
            u16 player = Pes6Team_GetPlayerId(team, (u8)slot, 0);
            SavedPlayerRecord *record = func_00223E00(player);
            if (record && !(record->status.state > 0) && specialSquadPlayerUnlocked(player) == 1) {
                if (classicPlayerAge(player) >= 46) {
                    record->status.state = 3;
                } else {
                    record->status.state = 8;
                    func_00B2B5D0(player);
                }
            }
        }
    }
    for (player = 0x1155; player <= 0x11f4; ++player) {
        SavedPlayerRecord *record = func_00223E00(player);
        if (record && !(record->status.state > 0) && func_00B04A90(player) == 1) {
            if (masterLeaguePlayerAge(player) >= 46) {
                record->status.state = 3;
            } else {
                record->status.state = 8;
                func_00B2B5D0(player);
            }
        }
    }

    if (settings->level < 11) {
        count = 0;
        for (player = 0x11f5; player < 0x12a5; ++player) {
            SavedPlayerRecord *record = func_00223E00(player);
            if (record && !(record->status.state > 0))
                candidates[count++] = player;
        }

        /* Earlier seasons admit at most 20 candidates over 500 draws. */
        if (settings->level < 10) {
            u16 randomCount;
            randomCount = (u16)count;
            selected = 0;
            for (slot = 0; slot < 500; ++slot) {
                index = (u16)Pes6Random_Below(randomCount);
                if (candidates[index]) {
                    SavedPlayerRecord *record = func_00223E00(candidates[index]);
                    if (record && !(record->status.state > 0)) {
                        record->status.state = 1;
                        func_00B2B5D0(candidates[index]);
                        if (++selected == 20)
                            break;
                    }
                }
            }
        } else {
            for (slot = 0; slot < CLASSIC_CANDIDATES; ++slot) {
                if (candidates[slot]) {
                    SavedPlayerRecord *record = func_00223E00(candidates[slot]);
                    if (record && !(record->status.state > 0)) {
                        record->status.state = 1;
                        func_00B2B5D0(candidates[slot]);
                    }
                }
            }
        }
    }
}
