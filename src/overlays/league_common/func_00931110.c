/* compiler: mwcc-3.0.1b210 */
#include "pes6/player_recovery_condition.h"

void func_00931110(const u8 *saved, RecoveryCondition *condition) {
    if (!(saved && condition))
        return;
    condition->factorIndex = saved[0];
    condition->group = saved[1];
    condition->stage = saved[2];
    condition->stageAdjustment = 0;
}
