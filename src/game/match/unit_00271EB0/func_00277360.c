/* compiler: mwcc-3.0.1b210 */
#include "pes6/player_recovery_days.h"

RecoveryDays D_003AB6D0 = {{{0, 0, 0, 2, 5, 10},
                            {0, 0, 0, 2, 5, 10},
                            {0, 0, 0, 5, 15, 30},
                            {0, 0, 0, 7, 20, 60},
                            {0, 0, 0, 10, 30, 90},
                            {0, 0, 0, 30, 90, 180}}};
RecoveryFactors D_003AB720 = {{0.9f, 0.9f, 0.9f, 0.9f, 1.2f, 1.2f, 0.9f, 0.9f, 1.0f, 1.0f, 1.8f,
                               1.8f, 1.1f, 1.1f, 1.1f, 1.1f, 1.1f, 1.1f, 1.1f, 1.1f, 1.0f, 1.0f,
                               0.9f, 0.9f, 1.0f, 1.0f, 0.9f, 0.9f, 1.0f, 0.9f, 0.9f}};

s32 func_00277360(const RecoveryCondition *condition) {
    return recoverySeverity(conditionRecoveryDays(condition, 0));
}
