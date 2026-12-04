/* compiler: mwcc-3.0.1b151 */
#include "pes6/player_recovery_days.h"

u16 func_002779F0(const RecoveryCondition *condition) {
    return conditionRecoveryDays(condition, 0) / 5;
}
