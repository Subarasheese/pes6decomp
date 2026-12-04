#ifndef PES6_REPLAY_PARTICIPANT_POSE_H
#define PES6_REPLAY_PARTICIPANT_POSE_H

#include "pes6/paired_player_action.h"
#include "pes6/match_player.h"
#include "pes6/replay_actor_variant.h"

extern u16 func_00BB1310(s32 clip);
extern void func_001A58E0(void *state, s32 enabled);
extern void func_00B347F0(PairedContext *actor, PairedContext *focus, s32 angle, s32 mode,
                          f32 x, f32 z);

static inline void showReplayParticipant(PairedContext *player)
{
    player->matchPlayer->info->active = 1;
    func_001A58E0(player->matchPlayer->info->fieldState, 1);
}

#endif
