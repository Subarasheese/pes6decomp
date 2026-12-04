#ifndef PES6_MATCH_EVENT_SUBMISSION_H
#define PES6_MATCH_EVENT_SUBMISSION_H

#include "pes6/match_event_actors.h"
#include "pes6/match_event_recorder.h"

extern u8 D_00591C09[];
extern s32 func_00B29C50(void);

enum {
    MATCH_EVENT_PLAYER_NONE = 23,
    MATCH_EVENT_DEFAULT_LEVEL = 12,
    MATCH_EVENT_DEFAULT_PAYLOAD = 6,
    MATCH_EVENT_NONE = MATCH_EVENT_TYPE_COUNT
};
static inline void submitMatchEvent(s32 event, s32 first, s32 second, s32 level, s32 payload) {
    s32 selected = event;
    if (D_00591C09[0] != 5 || func_00B29C50()) {
        if (selected < MATCH_EVENT_NONE)
            func_00C01540(event, first, second, level, payload);
    }
}

#endif
