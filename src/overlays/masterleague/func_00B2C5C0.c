/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_season_players.h"
enum { POSITION_COUNT = 14, REGISTERED_POSITIONS = 13 };
void func_00B2C5C0(u8 team, u8 *counts) {
    s32 i;
    u16 player;
    const Pes6EditPlayerParams *params;
    for (i = 0; i < POSITION_COUNT; i++)
        counts[i] = 0;
    for (i = 0; i < SAVED_SQUAD_SIZE; i++) {
        player = func_00224BC0(team, (u8)i);
        if (player) {
            params = func_00970870(player);
            if (params && params->registeredPosition < REGISTERED_POSITIONS)
                ++counts[params->registeredPosition];
        }
    }
}
