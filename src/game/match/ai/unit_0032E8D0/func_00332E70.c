/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_audio_queue.h"

static inline s32 takeEvent(MatchAudioEvent *result) {
    MatchAudioQueue *q = D_005F0970;
    if (!q->count)
        return 0;
    {
        MatchAudioEvent *event = &q->events[q->next];
        --q->count;
        ++q->next;
        q->next %= MATCH_AUDIO_QUEUE_LENGTH;
        result->command = event->command;
        result->value = event->value;
        result->selector = event->selector;
        result->position = event->position;
    }
    return 1;
}

s32 func_00332E70(void) {
    MatchAudioEvent event;
    while (takeEvent(&event)) {
        func_0026E1A0(0, event.command, event.value, event.position, event.command == 0 ? 127 : 0,
                      event.selector, 0);
    }
    return 1;
}
