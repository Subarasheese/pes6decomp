/* compiler: mwcc-3.0.1b198 */
#include "pes6/player_ability_fields.h"
extern s32 func_00210DF0(void);
extern u8 *Pes6Player_GetParams(s32 player);
extern u8 *func_00970870(s32 player);
extern u64 func_002282E0(void *record, u32 position);

extern const u16 D_003A9A20[];
static inline u8 *valuationParams(s32 player) {
    if (func_00210DF0() == 2) {
        if ((u16)player >= 0x7000 && (u16)player < 0x7020)
            return func_00970870(player);
        return Pes6Player_GetParams(player);
    }
    return Pes6Player_GetParams(player);
}
u16 func_00228710(s32 player) {
    u16 value = 0;
    u8 *params;
    s32 i, specialCount;
    params = valuationParams(player);
    if (!params)
        return 1;
    for (i = 0; i <= 10; ++i) {
        if (func_002282E0(params, i)) {
            switch (i) {
            case 0:
            case 2:
            case 3:
                value = 50;
                break;
            case 10:
            case 4:
            case 5:
            case 6:
                if (value < 30)
                    value = 30;
                break;
            default:
                if (value < 50)
                    value = 10;
            }
        }
    }
    /* The final three attributes use their three-bit ratings directly. */
    for (i = 0; i <= 28; ++i) {
        u8 rating;
        if ((u32)(i - 26) < 3) {
            rating = func_00228570(params, (u8)i);
        } else {
            rating = (u8)func_00228570(params, (u8)i) / 10;
        }
        value += D_003A9A20[(u8)rating];
    }
    specialCount = 0;
    for (i = 0; i <= 21; ++i)
        if (func_002283E0(params, (u8)i))
            ++specialCount;
    value += (u16)((specialCount * 2) * (specialCount * 2));
    if (value == 0)
        value = 1;
    if (value > 5000)
        value = 5000;
    return value;
}
