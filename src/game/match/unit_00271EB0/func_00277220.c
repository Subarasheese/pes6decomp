/* compiler: mwcc-3.0.1b210 */
#include "pes6/player_recovery_days.h"

s32 func_00277220(const RecoveryCondition *condition, s32 adjusted) {
    return recoverySeverity(conditionRecoveryDays(condition, adjusted));
}
