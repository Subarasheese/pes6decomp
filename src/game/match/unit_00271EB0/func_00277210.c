#include "pes6/player_recovery_condition.h"

s32 func_00277210(const RecoveryCondition *condition) {
    return condition->stage == 2;
}
