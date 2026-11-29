#ifndef PES6_MATCH_AUDIO_QUEUE_H
#define PES6_MATCH_AUDIO_QUEUE_H

#include "types.h"

enum { MATCH_AUDIO_QUEUE_LENGTH = 32 };
typedef struct {
    s32 command, value, selector, position, data;
} MatchAudioEvent;
typedef struct {
    s32 next, write, count, reserved0C;
    MatchAudioEvent events[MATCH_AUDIO_QUEUE_LENGTH];
} MatchAudioQueue;
typedef char check_match_audio_queue_size[sizeof(MatchAudioQueue) == 0x290 ? 1 : -1];

extern MatchAudioQueue D_005F0970[];
s32 func_0026E1A0(s32 channel, s32 command, s32 value, s32 position, s32 volume, s32 selector,
                  s32 flags);
s32 func_00253F40(s32 channel);

#endif
