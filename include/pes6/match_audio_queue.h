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

u32 func_00252510(s32 channel), func_00252530(s32 channel);
u32 func_00252550(s32 channel), func_00252570(s32 channel);

static inline s32 matchAudioPending(void) {
    s32 pending = func_0026E1A0(0, 6, 0, 0, 0, 0, 0) != 0;
    if (!pending)
        pending = D_005F0970[0].count != 0;
    return pending;
}

static inline s32 maximumAudioRange(void) {
    s32 first = func_00252510(0) - func_00252530(0);
    s32 second = func_00252510(1) - func_00252530(1);
    if (second < first)
        return first;
    return second;
}

static inline s32 queuedAudioRange(void) {
    s32 first, second, end;
    if (!matchAudioPending())
        return 0;
    first = (s32)func_00252550(0);
    second = (s32)func_00252550(1);
    if (second < first) {
        end = (s32)func_00252570(0);
    } else {
        first = second;
        end = (s32)func_00252570(1);
    }
    return end - first;
}

#endif
