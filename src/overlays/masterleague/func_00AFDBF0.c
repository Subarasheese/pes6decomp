/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_transfer_roster.h"

extern s32 func_00AFDC20(u16 player, s32 team);

s32 func_00AFDBF0(u16 player) {
    return func_00AFDC20(player, func_00938F10(player));
}
