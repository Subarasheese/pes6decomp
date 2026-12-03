/* compiler: mwcc-3.0.1b198 */
#include "pes6/edit_player_params.h"

extern const Pes6EditPlayerParams *func_00970870(u16 player);
extern u8 func_00B02A20(u16 player);
extern s32 Pes6Settings_Get_B04_b5_w1(void);
extern u16 func_00B05280(u16 player);

u8 func_00B18C30(u16 player) {
    u8 age;
    s32 value;
    const Pes6EditPlayerParams *params;
    if ((player & 0xffffU) == 0)
        return 1;
    params = func_00970870(player);
    if (!params)
        return 1;
    age = func_00B02A20(player);
    value = func_00B05280(player) / 120;
    if (Pes6Settings_Get_B04_b5_w1() == 1) {
        if (age > 34)
            value -= 3;
        else if (age > 32)
            value -= 2;
        else if (age > 30)
            --value;
    }
    if (params->field_21_0 > 2)
        ++value;
    if (value <= 0)
        value = 1;
    if (value > 5)
        value = 5;
    return (u8)value;
}
