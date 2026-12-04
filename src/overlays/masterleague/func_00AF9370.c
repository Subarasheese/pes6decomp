/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_roster.h"
#include "pes6/saved_player_record.h"
#include "pes6/master_player_contract.h"
#include "pes6/master_contract_years.h"
extern u8 func_00B03CE0(u8 team), func_009704E0(u8 team);
extern void func_00B04550(u8 team, u8 slot, u16 player);
void func_00AF9370(void) {
    u16 i;
    u16 player;
    u8 slot;
    MasterPlayerContract *terms;
    SavedPlayerRecord *record;
    for (i = 0; i < 72; ++i) {
        u8 team = (u8)i;
        u8 count = func_00B03CE0(team) & 255;
        if (count >= 16)
            continue;
        for (player = 1; player < 0x12b0; ++player) {
            MasterLeagueData *save = Pes6SaveData_GetBlockE970();
            record = func_00223E00(player);
            if (!save || !record)
                continue;
            if (team != save->ratings[player].registeredClub || record->status.state != 4)
                continue;
            {
                slot = func_009704E0(team) & 255;
                terms = (MasterPlayerContract *)func_00223C10(team, slot);
                if (!terms)
                    return;
                terms->state = 2;
                terms->remainingYears = terms->years = masterContractYears(player);
                terms->salary = terms->initialSalary = func_00B05280(player);
                func_00B04550(team, slot, player);
                record->status.state = 6;
                ++count;
            }
            if (count >= 32)
                break;
        }
        if (count >= 16)
            continue;
        for (player = 1; player < 0x12b0; ++player) {
            record = func_00223E00(player);
            if (!record || record->status.state != 4)
                continue;
            {
                slot = func_009704E0(team) & 255;
                terms = (MasterPlayerContract *)func_00223C10(team, slot);
                if (!terms)
                    return;
                terms->state = 2;
                terms->remainingYears = terms->years = masterContractYears(player);
                terms->salary = terms->initialSalary = func_00B05280(player);
                func_00B04550(team, slot, player);
                record->status.state = 6;
                ++count;
            }
            if (count >= 17)
                break;
        }
    }
}
