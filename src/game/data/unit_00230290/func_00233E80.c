/* compiler: mwcc-3.0.1b210 */
#include "pes6/competition_results.h"
void func_00233E80(u8 *results, u8 team, u8 match, u8 value) {
    if (Pes6SaveData_IsUnavailable() != 1) {
        *func_00232510(results, team, match) = value;
    }
}
