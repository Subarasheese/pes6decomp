#ifndef PES6_MATCH_LINEUP_EVENT_H
#define PES6_MATCH_LINEUP_EVENT_H
#include "pes6/match_event_statistics.h"

/* Event 30 stores eleven squad slots with two role bits each. Event 31 packs the roles into a word.
 */
typedef struct {
    u8 reserved00, side, reserved02[2];
} MatchLineupHeader;

typedef struct {
    MatchLineupHeader header;
    union {
        u8 players[11];
        u32 packedRoles;
    } lineup;
} MatchLineupDetail;
extern MatchEvent *func_00C32A60(MatchEvent *end, s32 side);
#endif
