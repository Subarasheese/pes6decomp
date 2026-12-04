/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_navigation.h"
extern s32 func_001C02F0(s32 value);
s32 func_00949340(s16 *current, s16 target, s16 step) {
    if (step > 0) {
        if (((s32)target - *current) > func_001C02F0(step)) {
            *current += step;
        } else {
            *current = target;
        }
    } else if (step < 0) {
        if (func_001C02F0(*current - target) > func_001C02F0(step)) {
            *current += step;
        } else {
            *current = target;
        }
    } else {
        return 1;
    }
    return *current == target;
}
