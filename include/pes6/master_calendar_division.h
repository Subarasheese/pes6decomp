#ifndef PES6_MASTER_CALENDAR_DIVISION_H
#define PES6_MASTER_CALENDAR_DIVISION_H
#include "pes6/league_transfer_save.h"
extern u8 func_0099B570(u8 group), func_0099B630(u8 group);
#ifdef MASTER_LEAGUE_DIVISION_GETTER
s32 MASTER_LEAGUE_DIVISION_GETTER(void)
#else
static inline s32 currentMasterDivision(void)
#endif
{
    u8 *options;
    s32 value;
    options = func_00229DF0();
    if (!options) {
        value = -1;
        return value;
    }
    if (options[7] == 0) {
        return 1;
    } else if (options[7] == 1) {
        return 2;
    } else {
        value = -1;
    }
    return value;
}
#endif
