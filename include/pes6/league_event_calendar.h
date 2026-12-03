#ifndef PES6_LEAGUE_EVENT_CALENDAR_H
#define PES6_LEAGUE_EVENT_CALENDAR_H

#include "types.h"
enum { LEAGUE_EVENT_PAGES = 15, LEAGUE_EVENTS_PER_PAGE = 6 };
typedef struct {
    u8 reserved00[0xda];
    u8 events[LEAGUE_EVENTS_PER_PAGE];
} LeagueEventPage;
typedef struct {
    u8 current, reserved01[3];
    LeagueEventPage pages[LEAGUE_EVENT_PAGES];
} LeagueEventCalendar;
extern u8 *func_00226000(void);
#ifdef LEAGUE_APPEND_EVENT_FUNCTION
s32 LEAGUE_APPEND_EVENT_FUNCTION(u8 event)
#else
static inline s32 appendLeagueCalendarEvent(u8 event)
#endif
{
    s32 current = ((LeagueEventCalendar *)func_00226000())->current;
    s32 slot;
    s32 page = current % LEAGUE_EVENT_PAGES;
    for (slot = 0; slot < LEAGUE_EVENTS_PER_PAGE; ++slot) {
        if (!((LeagueEventCalendar *)func_00226000())
                 ->pages[page]
                 .events[slot % LEAGUE_EVENTS_PER_PAGE]) {
            ((LeagueEventCalendar *)func_00226000())
                ->pages[page]
                .events[slot % LEAGUE_EVENTS_PER_PAGE] = event;
            return current & 0xffU;
        }
    }
    return current & 0xffU;
}

#endif
