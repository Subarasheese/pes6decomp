/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_scout_search.h"
#include "pes6/player_params_access.h"
#define CHECK_RANGE(index, attribute, base, tolerance)                                             \
    do {                                                                                           \
        if (search->abilities[index].enabled) {                                                    \
            high = search->abilities[index].maximum;                                               \
            low = search->abilities[index].minimum;                                                \
            if (base) {                                                                            \
                high -= base;                                                                      \
                low -= base;                                                                       \
            }                                                                                      \
            if (search->abilities[index].expanded) {                                               \
                high += tolerance;                                                                 \
                if ((s32)(low & 65535U) > tolerance)                                               \
                    low -= tolerance;                                                              \
                else                                                                               \
                    low = 0;                                                                       \
            }                                                                                      \
            if ((s32)(high & 65535U) < (s32)params->attribute ||                                   \
                (s32)params->attribute < (s32)(low & 65535U))                                      \
                return 0;                                                                          \
        }                                                                                          \
    } while (0)
s32 func_00B257E0(u16 player) {
    MasterScoutSearch *search = masterScoutSearch();
    const Pes6EditPlayerParams *params;
    u16 low, high;
    if (search == 0)
        return 0;
    params = func_00970870(player);
    if (params == 0)
        return 0;
    switch (func_00B275D0(5)) {
    case 3:
        /* Grades are stored zero-based in the player record and one-based in the search. */
        CHECK_RANGE(0, attack, 0, 5);
        CHECK_RANGE(1, defence, 0, 5);
        CHECK_RANGE(2, balance, 0, 5);
        CHECK_RANGE(3, stamina, 0, 5);
        CHECK_RANGE(4, speed, 0, 5);
        CHECK_RANGE(5, accel, 0, 5);
        CHECK_RANGE(6, response, 0, 5);
        CHECK_RANGE(7, agility, 0, 5);
        CHECK_RANGE(8, dribAcc, 0, 5);
        CHECK_RANGE(9, dribSpe, 0, 5);
        CHECK_RANGE(10, sPassAcc, 0, 5);
        CHECK_RANGE(11, sPassSpe, 0, 5);
        CHECK_RANGE(12, lPassAcc, 0, 5);
        CHECK_RANGE(13, lPassSpe, 0, 5);
        CHECK_RANGE(14, shotAcc, 0, 5);
        CHECK_RANGE(15, shotPow, 0, 5);
        CHECK_RANGE(16, shotTec, 0, 5);
        CHECK_RANGE(17, fk, 0, 5);
        CHECK_RANGE(18, curling, 0, 5);
        CHECK_RANGE(19, heading, 0, 5);
        CHECK_RANGE(20, jump, 0, 5);
        CHECK_RANGE(21, tech, 0, 5);
        CHECK_RANGE(22, aggress, 0, 5);
        CHECK_RANGE(23, mental, 0, 5);
        CHECK_RANGE(24, gkAbil, 0, 5);
        CHECK_RANGE(25, team, 0, 5);
        CHECK_RANGE(26, condition, 1, 2);
        CHECK_RANGE(27, wfa, 1, 2);
        CHECK_RANGE(28, wff, 1, 2);
        if (search->abilities[29].enabled &&
            search->abilities[29].minimum != params->injuryTolerance)
            return 0;
        return 1;
    case 2:
        return 1;
    }
    return 0;
}
