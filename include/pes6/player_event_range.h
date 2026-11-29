#ifndef PES6_PLAYER_EVENT_RANGE_H
#define PES6_PLAYER_EVENT_RANGE_H

#include "pes6/match_event_index.h"

#include "pes6/match_stat_report.h"
extern u8 D_003E9D53;
extern MatchEvent *func_00C13840(void);
extern MatchEvent *func_00C12FD0(MatchEvent *first, MatchEvent *limit,
                                MatchEventPredicate test, u32 occurrence);

#endif
