/* compiler: mwcc-3.0.1b210 */
#include "pes6/competition_results.h"
u8 func_00236870(u8 *results, u8 team, u8 match) {
    if (Pes6SaveData_IsUnavailable() == 1)
        return 0;
    return *func_00232510(results, team, match);
}
