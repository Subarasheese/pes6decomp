/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_round_order.h"

u8 func_00239C20(u8 round) {
    CupSavedRound *record;
    if (Pes6SaveData_IsUnavailable() == 1)
        return 255;
    record = func_0022C140(round);
    if (record == 0)
        return 255;
    return record->fixture;
}
