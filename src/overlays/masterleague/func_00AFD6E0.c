/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_roster.h"
extern s32 func_0096F810(u16 player);
extern void func_00970560(u8 team, u8 slot), func_00AFF1A0(u16 player), func_00938BD0(u16 player);
void func_00AFD6E0(u16 player) {
    s32 i;
    u8 team;
    u8 slot;
    slot = 255;
    team = (u8)func_0096F810(player);
    for (i = 0; i < SAVED_SQUAD_SIZE; ++i) {
        if (player == func_00224BC0(team, (u8)i)) {
            slot = func_002243B0(team, (u8)i);
            break;
        }
    }
    if (slot != 255) {
        func_00970560(team, slot);
        func_00AFF1A0(player);
        func_00938BD0(player);
    }
}
