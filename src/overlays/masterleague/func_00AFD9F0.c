/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_roster.h"
#include "pes6/master_roster_registration.h"
#include "pes6/master_player_contract.h"
#include "pes6/master_additional_players.h"
#include "pes6/master_team_entries.h"
#include "pes6/player_params_access.h"
extern void *memcpy(void *destination, const void *source, u32 bytes);
void func_00AFD9F0(u16 player, u8 team, u8 slot) {
    u8 idx = player - 0x7000;
    LeagueEditRecord *record = func_002297F0(idx);
    MasterAdditionalPlayers *save = (MasterAdditionalPlayers *)Pes6SaveData_GetBlockE970();
    Pes6EditPlayerParams *params = func_00970870(player);
    MasterPlayerContract *terms;
    if (!record)
        return;
    if (!save)
        return;
    if (!params)
        return;
    memcpy(&save->added[idx], &record->params, sizeof(*params));
    memcpy(params, &record->params, sizeof(*params));
    if (params->field_22 == 0) {
        params->field_22 = 0x30;
        save->added[idx].field_22 = params->field_22;
    }
    terms = (MasterPlayerContract *)func_00223C10(team, slot);
    if (!terms)
        return;
    initializePlayerContract(terms, player);
    resetRegisteredSlot(team, slot, player);
}
