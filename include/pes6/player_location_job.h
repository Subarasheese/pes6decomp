#ifndef PES6_PLAYER_LOCATION_JOB_H
#define PES6_PLAYER_LOCATION_JOB_H

#include "pes6/match_job_message.h"

typedef struct {
    u8 reserved00[4];
    u8 player;
} JobPlayer;
typedef struct {
    u8 reserved00[0x74];
    JobPlayer player;
} JobPlayerState;
typedef struct {
    u8 reserved00[0x3c];
    JobPlayerState *state;
} PlayerLocationJob;
extern s32 Pes6MatchPlayer_GetTeamRelativeXZ(f32 *x, f32 *z, s32 index);
extern s32 func_003139C0(struct Pes6BitSet *flags, s32 player);
extern s32 func_00340880(f32 x, f32 z);

#endif
