/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_league_lineup.h"

void func_00B1BEA0(u8 slot) {
    SavedTeam *team = func_002260F0(slot);
    s32 pass, index;
    u8 first;
    if (!team)
        return;
    index = 0;
    first = STARTING_ELEVEN;
    for (; index < STARTING_ELEVEN; ++index) {
        if (D_00B8C440[slot][index] == 0xff)
            break;
        ++first;
    }
    for (pass = first; pass < SAVED_SQUAD_SIZE; ++pass) {
        u8 player = team->lineup[pass];
        u8 *status = func_00223C10(slot, player);
        u16 id = func_00224D90(slot, player);
        if (!status || !((u32)id & 0xffffU))
            continue;
        {
            s32 state = *status & 15;
            if (state == 8 || state == 9 || state == 10)
                continue;
        }
        for (index = first; index < SAVED_SQUAD_SIZE - 1; ++index) {
            u8 current = team->lineup[index];
            u8 *candidate = func_00223C10(slot, current);
            u16 playerId = func_00224D90(slot, current);
            const SquadPlayerProfile *params, *next;
            u16 nextId;
            u8 position, previous;
            if (!candidate || !((u32)playerId & 0xffffU))
                continue;
            {
                s32 state = *candidate & 15;
                if (state == 8 || state == 9 || state == 10)
                    continue;
            }
            params = masterLineupProfile(playerId);
            if (!params)
                continue;
            position = params->identity.registeredPosition;
            nextId = func_00224D90(slot, team->lineup[index + 1]);
            if (!nextId)
                continue;
            next = masterLineupProfile(nextId);
            if (next && (u8)position > next->identity.registeredPosition) {
                previous = team->lineup[index];
                team->lineup[index] = team->lineup[index + 1];
                team->lineup[index + 1] = previous;
            }
        }
    }
}
