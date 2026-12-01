/* compiler: mwcc-3.0.1b210 */
#include "pes6/competition_results.h"

u8 func_002365F0(u8 team) {
    if (Pes6SaveData_IsUnavailable() == 1)
        return 0;
    return func_00234E00(team);
}
