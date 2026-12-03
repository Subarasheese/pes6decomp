/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_lineup_statistics.h"
#include "pes6/match_squad_field.h"

s32 func_0035EE00(s32 side, s32 index) {
    u8 slot = D_00591A90[side].startingSlots[index];
    s32 eligible = 1;
    if (!D_00592A54[side][slot].value || D_00592994[side][slot].value == 1)
        eligible = 0;
    return eligible;
}
