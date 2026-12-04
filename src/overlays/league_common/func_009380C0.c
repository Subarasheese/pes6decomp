/* compiler: mwcc-3.0.1b198 */
#include "pes6/league_player_values.h"

void func_009380C0(void) {
    u16 player;
    for (player = 0; player < LEAGUE_BASE_PLAYERS; ++player) {
        D_00A64590[player].storedAbility = 1;
        D_00A64590[player].group = 0xff;
    }
    for (player = 0; player < LEAGUE_BASE_PLAYERS; ++player) {
        const LeaguePlayerValue *source = func_00AFD640(player);
        if (!source)
            return;
        D_00A64590[player].storedAbility = source->ratings.ability;
        D_00A64590[player].group = source->groups.group;
    }
    refreshLeaguePlayerAbilities();
}
