#ifndef PES6_CHALLENGE_MARKER_DISPATCH_H
#define PES6_CHALLENGE_MARKER_DISPATCH_H

#include "pes6/challenge_marker_position.h"

struct ChallengeExercise;

typedef void ChallengeTimedMarker(ChallengePoint *out, u32 period, s32 index);
typedef void ChallengeCourseMarker(ChallengePoint *out, void *course, s32 index);

#endif
