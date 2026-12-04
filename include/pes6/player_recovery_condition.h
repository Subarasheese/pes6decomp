#ifndef PES6_PLAYER_RECOVERY_CONDITION_H
#define PES6_PLAYER_RECOVERY_CONDITION_H

#include "types.h"

typedef struct {
    u8 factorIndex, group, stage, reserved03;
    u8 reserved04[4];
} RecoveryCondition;
extern void func_00931110(const u8 *saved, RecoveryCondition *condition),
    func_009310D0(const RecoveryCondition *condition, u8 *saved);
extern s32 func_00277210(const RecoveryCondition *condition),
    func_00277360(const RecoveryCondition *condition);
extern s32 func_00276FD0(const RecoveryCondition *condition, u16 recovery, u16 followup);

#endif
