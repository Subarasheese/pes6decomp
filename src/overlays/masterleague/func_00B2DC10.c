/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_club_player_slots.h"
#include "pes6/master_season_players.h"
#include "pes6/master_transfer_values.h"
extern u8 func_00B2C690(u8 team, u8 position);
extern void func_00B2C5C0(u8 team, u8 *counts);
extern s32 func_00B2C0B0(u16 player);
extern u64 func_002282E0(void *params, u32 position);
enum { POSITION_COUNT = 14, REGISTERED_POSITIONS = 13 };
u16 func_00B2DC10(u8 selling, u8 buying, u16 target) {
    u8 roles[POSITION_COUNT] = {0}, squad[POSITION_COUNT] = {0};
    s8 deficit[POSITION_COUNT] = {0};
    u16 bestPlayer, player;
    s16 best, targetValue, value, difference;
    u8 shortage, position;
    s32 i;
    u32 role;
    MasterTeamEntries *save;
    const Pes6EditPlayerParams *params;
    bestPlayer = 0;
    shortage = 0;
    position = 0;
    best = -1;
    for (i = 0; i < REGISTERED_POSITIONS; ++i)
        roles[i] = func_00B2C690(buying, (u8)i);
    func_00B2C5C0(buying, squad);
    {
        s32 formationPosition;
        for (formationPosition = 0; formationPosition < POSITION_COUNT; ++formationPosition) {
            if (roles[formationPosition] != 0) {
                deficit[formationPosition] =
                    roles[formationPosition] * 2 + 1 - squad[formationPosition];
                if (shortage < deficit[formationPosition]) {
                    shortage = deficit[formationPosition];
                    position = formationPosition;
                }
            }
        }
    }
    role = (u8)position;
    if (!role)
        return 0;
    targetValue = func_00B05280(target);
    save = Pes6SaveData_GetBlockE970();
    if (!save)
        return 0;
    for (i = 0; i < MASTER_CLUB_SLOTS; ++i) {
        player = save->clubs[selling][i];
        if (!player)
            continue;
        if (func_00B2C0B0(player) == 1)
            return 0;
        params = func_00970870(player);
        if (!params || !func_002282E0((void *)params, role))
            continue;
        value = func_00B05280(player);
        difference = targetValue - value > 0 ? targetValue - value : -(targetValue - value);
        if (buying == func_00225820()) {
            if ((best == -1 || best < value) && difference < 351) {
                bestPlayer = player;
                best = value;
            }
        } else if ((best == -1 || difference < best) && difference < 201) {
            bestPlayer = player;
            best = difference;
        }
    }
    return bestPlayer;
}
