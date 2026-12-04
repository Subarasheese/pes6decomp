/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_round_robin.h"
u32 func_0095C510(u32 total, u32 choose) {
    u32 factor, divisor, result, large;
    if (total == 0)
        total = 1;
    if (choose == 0)
        total = 1;
    if (choose < total - choose) {
        large = total - choose;
    } else {
        large = choose;
        choose = total - choose;
    }
    result = 1;
    factor = large + 1;
    divisor = 1;
    while (factor <= total || divisor <= choose) {
        if (divisor <= choose) {
            if (result >= divisor && result % divisor == 0) {
                result /= divisor;
                ++divisor;
            } else if (factor <= total && factor >= divisor && factor % divisor == 0) {
                result *= factor / divisor;
                ++factor;
                ++divisor;
                continue;
            }
        }
        if (factor <= total) {
            result *= factor;
            ++factor;
        }
    }
    return result;
}
