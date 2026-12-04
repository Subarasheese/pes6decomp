#ifndef PES6_PLAYER_RECOVERY_DAYS_H
#define PES6_PLAYER_RECOVERY_DAYS_H

#include "pes6/player_recovery_condition.h"

typedef struct {
    u16 byStage[6][6];
} RecoveryDays;
typedef struct {
    f32 byFactor[31];
} RecoveryFactors;
extern RecoveryDays D_003AB6D0;
extern RecoveryFactors D_003AB720;
static inline u16 recoveryDaysAtStage(const RecoveryDays *days, const RecoveryFactors *factors,
                                      const RecoveryCondition *condition, s32 stage) {
    return (u16)(factors->byFactor[condition->factorIndex] *
                 (f32)(u32)days->byStage[condition->group][stage]);
}
static inline s32 adjustedRecoveryStage(const RecoveryCondition *condition) {
    s32 delta = condition->stage - condition->stageAdjustment;
    return delta >= 0 ? delta : 0;
}
static inline u16 scaledRecoveryDays(const RecoveryDays *daySource,
                                     const RecoveryFactors *factorSource,
                                     const RecoveryCondition *condition, s32 adjusted) {
    RecoveryDays days = *daySource;
    RecoveryFactors factors = *factorSource;
    s32 stage;
    if (adjusted)
        stage = adjustedRecoveryStage(condition);
    else
        stage = condition->stage;
    return recoveryDaysAtStage(&days, &factors, condition, stage);
}
static inline s32 recoverySeverity(u16 days) {
    if (days > 0) {
        if (days < 21)
            return 1;
        return 2;
    }
    return 0;
}

static inline u16 conditionRecoveryDays(const RecoveryCondition *condition, s32 adjusted) {
    return scaledRecoveryDays((const RecoveryDays *)D_003AB6D0.byStage,
                              (const RecoveryFactors *)D_003AB720.byFactor, condition, adjusted);
}

static inline u16 adjustedConditionDays(const RecoveryDays *daySource,
                                        const RecoveryFactors *factorSource,
                                        const RecoveryCondition *condition) {
    RecoveryDays days = *daySource;
    RecoveryFactors factors = *factorSource;
    s32 stage = condition->stage - condition->stageAdjustment;
    if (stage < 0)
        stage = 0;
    return recoveryDaysAtStage(&days, &factors, condition, stage);
}

#endif
