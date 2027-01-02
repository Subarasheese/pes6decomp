/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"
#include "pes6/match_player.h"

void func_00292F00(u8 controller);
extern char D_00591C09[];

s32 func_00B27740(Pes6MatchPlayer *self) {
    s32 base;
    s32 i;
    Pes6MatchPlayer *p;

    if (*(u8 *)D_00591C09 == 5) {
        if (self->side == 0) {
            base = 1;
        } else {
            base = 12;
        }
        p = &Pes6MatchPlayers[base];
        i = 0;
        do {
            if (p->info->active != 0 && p->role != 0xFF) {
                func_00292F00(p->controller);
            }
            i++;
            p++;
        } while (i < 11);
        return 1;
    }
    return 1;
}
