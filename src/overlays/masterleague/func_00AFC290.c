/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_roster_registration.h"
#include "pes6/saved_roster.h"
#include "pes6/league_transfer_save.h"
#include "pes6/saved_player_record.h"
#include "pes6/league_player_index.h"
extern u8 func_0022F8D0(void), func_00B03CE0(u8 team);
extern u16 func_009566B0(u16 player);
extern void func_00AFD9F0(u16 player, u8 team, u8 slot), func_00AF6B00(u8 slot, u16 player);
#include "pes6/master_club_retirements.h"
void func_00AFC290(void) {
    s32 slot;
    u8 team;
    u16 player;
    SavedPlayerRecord *reg;
    LeagueTransferSave *save;
    if (Pes6SaveData_IsUnavailable() == 1)
        return;
    for (team = 0; team < 72; ++team) {
        SavedTeam *club = func_002260F0(team);
        if (!club)
            return;
        for (slot = 0; slot < SAVED_SQUAD_SIZE; ++slot) {
            player = club->players[slot].playerId;
            if (!player)
                continue;
            if (func_0096F7D0(player) == 1) {
                player = func_009566B0(player) & 65535;
                club->players[slot].playerId = player;
                reg = func_00223E00(player);
                if (!reg)
                    continue;
                reg->status.state = 7;
                func_00AFD9F0(player, team, (u8)slot);
            }
            if (func_0022F8D0() != 2 && func_00225B20(team) == 1)
                func_00AF6B00((u8)slot, player);
        }
    }
    save = Pes6SaveData_GetBlockE970();
    if (!save)
        return;
    for (team = 0; team < 72; ++team)
        save->registeredPlayers[team] = func_00B03CE0(team);
    clearClubRetirements();
}
