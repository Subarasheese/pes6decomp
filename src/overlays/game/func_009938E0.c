/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"
#include "pes6/match_player.h"

u8 func_009938E0(u8 team) {
    s32 id = team * 11;
    s32 index;
    Pes6MatchPlayer *p;
    s32 i;

    if (id + 1 != 0xFF) {
        index = id % 23 + 1;
    } else {
        index = 1;
    }
    p = &Pes6MatchPlayers[index];
    i = 0;
    do {
        if (p->info->active != 0 && p->role == 13 && *(u32 *)&p->padFC[0x14] < 0x100000) {
            return p->id;
        }
        i++;
        p++;
    } while (i < 11);
    return 0;
}
