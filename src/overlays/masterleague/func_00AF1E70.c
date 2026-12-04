/* compiler: mwcc-3.0.1b198 */
#include "pes6/master_transfer_values.h"
#include "pes6/master_player_growth.h"

u8 func_00AF1E70(u16 player) {
    u8 age;
    s16 difference;
    u32 seasons;
    s8 curve;
    s32 sign;
    if (!func_00970870(player))
        return 0;
    age = func_00B02A20(player);
    difference = func_00AF4A60(player, age, 0);
    if (age > 17)
        seasons = age - 17;
    else
        seasons = 0;
    curve = (s8)func_00AF2250(player);
    if (seasons >= curve - 1 && seasons <= curve + 1)
        return 1;
    sign = difference;
    if (sign == 0)
        return 1;
    if (sign > 0)
        return 0;
    return 2;
}
