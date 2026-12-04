/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_fitness.h"

s32 func_0094CB40(s32 level, s32 value) {
    switch (level & 255U) {
    case 0:
        return 0;
    case 1:
        return (s32)(0.4f * value);
    case 2:
        return (s32)(0.8f * value);
    case 3:
        return (s32)(1.2f * value);
    case 4:
        return (s32)(1.6f * value);
    case 5:
        return (s32)(2.0f * value);
    case 6:
    default:
        return (s32)(2.4f * value);
    }
}
