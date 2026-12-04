/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(12)
#pragma inline_bottom_up off
#include "pes6/master_season_players.h"
#include "pes6/saved_player_record.h"
#include "pes6/league_roster_flags.h"
#include "pes6/master_transfer_values.h"
extern void func_00B1A210(u16 player);
extern u8 func_009847F0(u8 team);
static inline void markRetired(SavedPlayerRecord *record) {
    record->status.state = 3;
}
static inline u8 appearancePercent(SavedPlayerRecord *record) {
    s32 total = (u8)func_009847F0(func_00225820());
    s32 count = record->value04High;
    if (count && total)
        return count * 100 / total;
    return 0;
}
void func_00B03220(void) {
    u16 player, team;
    if (!Pes6Settings_Get_B04_b5_w1())
        return;
    /* First apply the unregistered-player retirement rules. */
    for (player = 1; player < 4784; ++player) {
        u8 age = masterLeaguePlayerAge(player);
        if (func_0096E890(player) == 1 || specialSquadForPlayer(player) != 0xffff) {
            SavedPlayerRecord *record;
            if (masterClassicPlayerUnlocked(player) != 1)
                continue;
            record = func_00223E00(player);
            if (!record)
                continue;
            if ((record->flags06 & 63) == 0 && age < 46)
                continue;
        }
        if (player != 0 && age >= 36 && func_00938F10(player) == 0xff) {
            u8 chance = (age - 35) * 20;
            if (age >= 46)
                chance = 255;
            if ((u16)Pes6Random_Below(100) < chance) {
                SavedPlayerRecord *record = func_00223E00(player);
                if (record)
                    markRetired(record);
            }
        }
    }
    /* Mandatory retirements precede the age- and appearance-based selection. */
    for (team = 0; team < LEAGUE_TRANSFER_CLUBS; ++team) {
        s8 remainingRetirements;
        u16 slot;
        u8 smallSquad;
        if (masterRegisteredPlayers((u8)team) > 17) {
            remainingRetirements = 2;
            smallSquad = 0;
        } else {
            remainingRetirements = 1;
            smallSquad = 1;
        }
        for (slot = 0; slot < SAVED_SQUAD_SIZE; ++slot) {
            u16 id = func_00224D90((u8)team, (u8)slot);
            if (masterLeaguePlayerAge(id) >= 46) {
                SavedPlayerRecord *record = func_00223E00(id);
                if (record) {
                    func_00B1A210(id);
                    markRetired(record);
                    --remainingRetirements;
                }
            }
        }
        for (slot = 0; slot < SAVED_SQUAD_SIZE; ++slot) {
            u16 id = func_00224D90((u8)team, (u8)slot);
            u8 age = masterLeaguePlayerAge(id);
            if (id != 0 && age >= 36 && age < 46 && remainingRetirements > 0) {
                SavedPlayerRecord *record = func_00223E00(id);
                u8 chance;
                if (!record)
                    continue;
                if (team == func_00225820()) {
                    u8 played = appearancePercent(record);
                    u8 reduction, base;
                    if (played > 50)
                        reduction = 40;
                    else if (played > 25)
                        reduction = 25;
                    else
                        reduction = 10;
                    base = (age - 35) * 20;
                    chance = base;
                    if (chance <= reduction)
                        chance = 0;
                    else
                        chance -= reduction;
                } else if (age < 41 && smallSquad == 1)
                    chance = 0;
                else
                    chance = (age - 35) * 20;
                if (remainingRetirements > 0 && (u16)Pes6Random_Below(100) < chance) {
                    func_00B1A210(id);
                    markRetired(record);
                    --remainingRetirements;
                }
            }
        }
    }
}
