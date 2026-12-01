#ifndef PES6_CHALLENGE_CALLBACKS_H
#define PES6_CHALLENGE_CALLBACKS_H

#include "types.h"

typedef struct ChallengeExercise ChallengeExercise;
typedef s32 ChallengeUpdate(ChallengeExercise *exercise, void *entry, void *state);
typedef void ChallengeInitialize(ChallengeExercise *exercise, void *entry, void *state);

/* The exercise dispatchers supply all three arguments in every difficulty slot. */
extern ChallengeUpdate func_00803C30, func_008170A0;
extern ChallengeInitialize func_00804030, func_00806530, func_00818940;

#endif
