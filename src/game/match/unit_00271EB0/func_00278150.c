#include "pes6/player_recovery_condition.h"
extern void *memset(void *dst, s32 value, u32 size);
void func_00278150(RecoveryCondition *condition) {
    memset(condition, 0, sizeof(*condition));
}
