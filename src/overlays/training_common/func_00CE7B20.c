/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_player_groups.h"

#include "pes6/match_player.h"
#include "pes6/match_squad_selection.h"

extern void *func_001C48E8(void *destination, s32 value, u32 size);
extern u8 *Pes6Player_GetParams(s32 player);
extern s32 func_00263030(void);
extern s32 Pes6Team_GetPlayerId(u16 team, u8 slot, s32 kind);

static inline s32 trainingPositionGroup(s32 position)
{
    if (position == 0)
        return 0;
    if (position < 5)
        return 1;
    if (position < 10)
        return 2;
    return 3;
}

void func_00CE7B20(s32 team)
{
    s32 slot;

    func_001C48E8(D_00CFF530.groups, 0, sizeof(D_00CFF530.groups));
    for (slot = 0; slot < SQUAD_SLOTS; ++slot) {
        s32 id;
        const SquadPlayerProfile *params;
        s32 group;

        if (team == 0xffff)
            continue;
        id = (u16)Pes6Team_GetPlayerId((u16)team, (u8)slot, 0);
        if (!id)
            continue;
        params = (const SquadPlayerProfile *)Pes6Player_GetParams(id);
        if (!params)
            continue;
        group = trainingPositionGroup(params->identity.registeredPosition);
        if (!func_00263030() || Pes6MatchSquads[0].setupPlayers[slot].fieldD4) {
            TrainingPlayerGroup *entry = &D_00CFF530.groups[group];
            entry->slots[entry->count] = slot;
            ++entry->count;
        }
    }
}
