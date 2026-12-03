/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_seed_draw.h"

extern s32 Pes6SaveData_IsUnavailable(void);

void func_00239F50(s32 side, s32 slot, u8 team) {
    LeagueSeedOrder *order = func_0022C1E0();
    LeagueSeedSide *seedSide;
    s32 index;
    if (Pes6SaveData_IsUnavailable() == 1)
        return;
    seedSide = func_0022C140(side);
    if (order && seedSide) {
        index = (u8)(seedSide->firstSlot + (u8)slot);
        if (index < 0x60)
            order->teams[index] = team;
    }
}
