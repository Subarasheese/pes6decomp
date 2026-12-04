/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_status.h"

extern u8 func_002266C0(void), func_002785C0(void);
extern s32 func_00226710(void);

static inline s32 exceedsStageCardLimit(u8 mode, u8 group, u16 player, u8 team, u8 savedFirst,
                                        u8 first) {
    return savedFirst + first > (s32)(func_00986480(mode, group, player, team) & 255U);
}
s32 func_0094EF50(u16 player, u8 team, u8 first, u8 second) {
    u8 savedFirst, savedSecond;
    s32 group = func_00230100((u8)func_00226710());
    if (!(player & 65535U))
        return 0;
    savedSecond = func_0094AED0((u8)func_00226710(), player, team, 1) & 255U;
    savedFirst = func_0094AED0((u8)func_00226710(), player, team, 0) & 255U;
    switch ((u8)func_002266C0()) {
    case 0:
        if (savedSecond + second > 0)
            return 0;
        if (savedFirst + first > (s32)(func_002785C0() & 255U))
            return 0;
        return 1;
    case 1:
        if (savedSecond + second > 0)
            return 0;
        if (exceedsStageCardLimit(1, group, player, team, savedFirst, first))
            return 0;
        break;
    case 2:
        if (savedSecond + second > 0)
            return 0;
        if (exceedsStageCardLimit(2, group, player, team, savedFirst, first))
            return 0;
        break;
    case 3:
        if (savedSecond + second > 0)
            return 0;
        if (exceedsStageCardLimit(3, group, player, team, savedFirst, first))
            return 0;
        break;
    case 4:
        if (savedSecond + second > 0)
            return 0;
        if (exceedsStageCardLimit(4, group, player, team, savedFirst, first))
            return 0;
        break;
    case 5:
        if (savedSecond + second > 0)
            return 0;
        if (exceedsStageCardLimit(5, group, player, team, savedFirst, first))
            return 0;
        break;
    case 6:
        if (savedSecond + second > 0)
            return 0;
        if (exceedsStageCardLimit(6, group, player, team, savedFirst, first))
            return 0;
        break;
    default:
        return 1;
    }
    return 1;
}
