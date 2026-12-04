#ifndef PES6_MATCH_EVENT_CAMERA_H
#define PES6_MATCH_EVENT_CAMERA_H

#include "pes6/match_camera_playback.h"

extern u8 D_00592740[];
extern u32 func_00BF6270(void);
extern s32 Pes6MatchFlow_GetState(s32 category);

static inline Pes6MatchPlayer *cameraEventActor(void)
{
    s32 index;
    if (func_00BF6270() != 255)
        index = (s32)func_00BF6270() % 23;
    else
        index = 1;
    return &Pes6MatchPlayers[index];
}

static inline void selectEventPreset(s32 count, s32 first)
{
    func_002A7D00(10, (u8)(func_00BBB8C0(count) + first));
}

#endif
