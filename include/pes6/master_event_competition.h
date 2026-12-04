#ifndef PES6_MASTER_EVENT_COMPETITION_H
#define PES6_MASTER_EVENT_COMPETITION_H
#include "pes6/league_transfer_save.h"
extern u8 func_00B57EB0(s32 league, s32 round), func_00B57F70(void), func_00B58000(void);
extern s32 func_00B53320(s32 day, s32 option);
#ifdef MASTER_EVENT_SEASON_ROUND
u8 MASTER_EVENT_SEASON_ROUND(void) {
    u8 *options = func_00229DF0();
    u8 round;
    if (!options)
        return 255;
    if (options[7] == 1)
        round = 4;
    else if (options[7] == 0) {
        if (options[6] == 0)
            round = 0;
        else if (options[6] == 1)
            round = 1;
        else if (options[6] == 2)
            round = 2;
        else if (options[6] == 3)
            round = 3;
        else
            return 255;
    } else
        return 255;
    return round;
}
#endif
#endif
