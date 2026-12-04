/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(6)
#include "pes6/saved_roster.h"
#include "pes6/master_roster_registration.h"
#include "pes6/master_player_contract.h"

#include "pes6/club_roster.h"
#include "pes6/league_player_index.h"
#include "pes6/saved_player_record.h"

extern u8 func_009704E0(u8 team), func_0096F9D0(u16 player);
extern u16 func_009566B0(u16 player);
extern void func_00AFD9F0(u16 player, u8 team, u8 index), func_00985210(u16 team, u8 slot);
void func_00AFD7A0(u16 player) {
    u8 slot;
    u8 team;
    MasterPlayerContract *terms;
    SavedTeam *club;
    u8 position;
    SavedPlayerRecord *reg;
    team = func_00225820() & 255;
    slot = func_009704E0(team) & 255;
    terms = (MasterPlayerContract *)func_00223C10(team, slot);
    if (!terms)
        return;
    initializePlayerContract(terms, player);
    registerRosterSlot(team, slot, player);
    if (func_0096F7D0(player) == 1) {
        club = func_002260F0(team);
        if (!club)
            return;
        position = func_0096F9D0(player) & 255;
        player = func_009566B0(player) & 65535;
        club->players[position].playerId = player;
        reg = func_00223E00(player);
        if (!reg)
            return;
        reg->status.state = 7;
        func_00AFD9F0(player, team, position);
    }
    if (func_00237530(SAVED_FIRST))
        func_00985210(SAVED_FIRST, func_00225820());
}
