#ifndef PES6_TRAINING_CHALLENGE_STATE_H
#define PES6_TRAINING_CHALLENGE_STATE_H

#include "types.h"

typedef struct {
    u8 reserved00[0x18];
    s32 mode, slot;
    u8 option;
    u8 reserved21[0xc0 - 0x21];
    s32 value;
} TrainingChallengeState;

enum { TRAINING_CHALLENGE_SLOTS = 8 };
extern TrainingChallengeState *D_003E9C48;
extern TrainingChallengeState *func_00CDCD70(void);
extern s32 *func_00CECC70(s32 slot);

#endif
