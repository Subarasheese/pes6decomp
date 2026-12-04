/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"
typedef struct {
    u8 value;
    u8 reserved[0x347];
} SquadColumn;
extern SquadColumn D_00592A55[][32], D_00592A56[][32];
#include "pes6/match_player_decision.h"
void func_00B94A70(Pes6MatchPlayer *p) {
    u8 slot = p->slot;
    u8 team = p->team;
    s32 active = 1;
    if (D_00592A55[team][slot].value < 2 && D_00592A56[team][slot].value <= 0)
        active = 0;
    if (active)
        func_00B94B20(team, slot, p->controller == 0);
}
