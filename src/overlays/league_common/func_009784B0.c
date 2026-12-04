/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_teams.h"
s32 func_009784B0(u8 first, u8 second) {
    s32 total = 0, i;
    if (first >= SAVED_SQUAD_SIZE)
        return 0;
    if (second >= SAVED_SQUAD_SIZE)
        return 0;
    if (first == second)
        return 0;
    if (second < first) {
        u8 tmp = first;
        first = second;
        second = tmp;
    }
    for (i = 0; i < first; ++i)
        total += (SAVED_SQUAD_SIZE - 1) - i;
    return total + ((second - first) - 1);
}
