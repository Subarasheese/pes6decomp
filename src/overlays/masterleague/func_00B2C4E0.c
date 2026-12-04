/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_season_players.h"
extern u64 func_002282E0(void *params, u32 position);
u8 func_00B2C4E0(u8 team, u8 position, u8 includeOther) {
    s32 i;
    u8 count;
    u16 player;
    const Pes6EditPlayerParams *params;
    i = 0;
    count = 0;
    do {
        player = func_00224BC0(team, (u8)i);
        if (player) {
            params = func_00970870(player);
            if (params) {
                if (position == params->registeredPosition)
                    ++count;
                else if (includeOther == 1 && func_002282E0((void *)params, position))
                    ++count;
            }
        }
        ++i;
    } while (i < SAVED_SQUAD_SIZE);
    return count;
}
