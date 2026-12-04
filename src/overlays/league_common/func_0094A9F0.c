/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_status.h"

void func_0094A9F0(s32 kind, u16 index, u8 counter) {
    s32 group = func_00230100(kind);
    LeagueStatusList *save = leaguePlayerStatusList();
    if (!save)
        return;
    if (save->players[index].player) {
        switch (counter) {
        case 0:
            save->players[index].stage[group].first =
                (save->players[index].stage[group].first & 0xffU) + 1;
            break;
        case 1:
            save->players[index].stage[group].second =
                (save->players[index].stage[group].second & 0xffU) + 1;
            break;
        }
    }
}
