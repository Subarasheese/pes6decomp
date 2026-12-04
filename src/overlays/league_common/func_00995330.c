/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_fixture_schedule.h"
#include "pes6/league_slot_count.h"
extern u8 func_00238330(u8 team), func_00238630(u8 stage, u8 team);
u8 func_00995330(s32 day, u8 team) {
    u8 slot = func_00238630(func_00238330(team), team);
    u8 match, index;
    if ((u8)func_00238330(team) == 4) {
        match = func_00995400(2, day);
        if (match == 255)
            return 255;
        index = func_00234580(match, slot);
    } else {
        match = func_00995400(0, day);
        if (match == 255)
            return 255;
        index = func_00234580(match, slot);
    }
    return func_00229010(index);
}
