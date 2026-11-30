#ifndef PES6_CHALLENGE_PLAYER_MARKER_H
#define PES6_CHALLENGE_PLAYER_MARKER_H

#include "pes6/challenge_marker_position.h"

typedef struct {
    u8 reserved00[0x164];
    s16 x, y;
} ChallengeMarkerCoordinates;

struct ChallengeExercise {
    u8 reserved00[0x218];
    const ChallengeMarkerCoordinates *marker;
};

extern s32 func_002643F0(void);
extern s32 func_00CDCCB0(void);

static inline void challenge_player_marker(ChallengePoint *out, struct ChallengeExercise *exercise)
{
    const ChallengeMarkerCoordinates *source;

    if (func_00CDCCB0() == 1)
        source = (const ChallengeMarkerCoordinates *)func_002643F0();
    else
        source = exercise->marker;
    {
        ChallengePoint point = { source->x, source->y };
        *out = point;
    }
}

#endif
