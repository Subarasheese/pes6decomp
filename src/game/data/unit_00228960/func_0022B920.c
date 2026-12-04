/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/competition_records.h"

u8 func_0022B920(u8 index) {
    KnockoutRound *round = knockoutRound(index);
    if (Pes6SaveData_IsUnavailable() == 1)
        return 0;
    if (round == 0) {
        return 0;
    } else {
        return round->sizeCode;
    }
}
