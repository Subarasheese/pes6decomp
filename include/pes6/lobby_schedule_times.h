#ifndef PES6_LOBBY_SCHEDULE_TIMES_H
#define PES6_LOBBY_SCHEDULE_TIMES_H

#include "pes6/lobby_records.h"
#include "pes6/lobby_clock.h"

typedef struct {
    u32 field00;
    s32 timestamp04, timestamp08;
} LobbyScheduleTimes;

typedef struct {
    LobbyScheduleTimes times;
} LobbySchedule;

static inline LobbyScheduleTimes *lobbyScheduleTimes(void)
{
    u8 *owner = func_00936B90();
    LobbySchedule *schedule = owner == 0 ? 0 : (LobbySchedule *)(owner + 0x3f1a4);
    return schedule == 0 ? 0 : &schedule->times;
}

#endif
