#ifndef PES6_MASTER_LEAGUE_MATCH_DAY_H
#define PES6_MASTER_LEAGUE_MATCH_DAY_H
#include "types.h"
extern u8 func_0099B570(u8 group), func_00B54300(void);
static inline u8 masterLeagueLastMatchDay(void) {
    s32 day = func_00B54300() & 255U;
    return (s32)(u8)day == (s32)(u8)func_0099B570(0);
}
static inline u8 masterLeagueReachedLastMatchDay(void) {
    s32 day = func_00B54300() & 255U;
    return (s32)(u8)day >= (s32)(u8)func_0099B570(0);
}
#endif
