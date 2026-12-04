#ifndef PES6_FORMATION_REVIEW_STATE_H
#define PES6_FORMATION_REVIEW_STATE_H

#include "pes6/formation_plan.h"

typedef struct {
    u8 lineup[FORMATION_SQUAD];
    FormationInstructions instructions;
    u8 reserved55[0x64 - 0x55];
} FormationReviewLineup;

typedef struct {
    u8 side, flags, setting, mode : 2, : 6;
    s32 period, teamOffset, current, maximum;
    u8 changes, field15, field16, pendingMessage;
    u8 reserved18[2], pending[7], previous[7];
    FormationReviewLineup active, original;
} FormationReviewState;
typedef char check_formation_review_size[sizeof(FormationReviewState) == 0xf0 ? 1 : -1];
extern FormationReviewState D_005E3610[];
extern u8 D_005E3611[], D_005E3612[];

void func_002C7600(FormationReviewState *state, s32 side);
void func_002C7630(FormationReviewState *state, s32 side);
void func_002C7840(FormationReviewState *state, const u8 lineup[FORMATION_SQUAD],
                   const FormationInstructions *instructions);
FormationReviewState *func_002C7D60(s32 side);
FormationReviewState *func_002C7D80(s32 side);
void func_00C32430(FormationReviewState *state);

static inline void copyFormationReviewLineup(FormationReviewState *state, const u8 *lineup,
                                            const FormationInstructions *instructions) {
    s32 i;
    state->changes = 0;
    for (i = 0; i < FORMATION_SQUAD; i++) {
        state->original.lineup[i] = lineup[i];
        state->active.lineup[i] = lineup[i];
    }
    state->active.instructions = *instructions;
    state->original.instructions = *instructions;
}

#endif
