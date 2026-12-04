/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_event_calendar.h"
#include "pes6/competition_match_flags.h"

extern void *memset(void *dest, s32 value, u32 length);
extern void func_009762D0(void), func_00931180(u8 *date);

void func_009766F0(void) {
    LeagueEventCalendar *calendar = eventCalendar();
    s32 page, slot;
    u8 current;
    if (!calendar)
        return;
    memset(calendar, 0, sizeof(*calendar));
    for (page = 0; page < LEAGUE_EVENT_PAGES; ++page) {
        for (slot = 0; slot < LEAGUE_EVENTS_PER_PAGE; ++slot) {
            eventCalendar()
                ->pages[(u8)page % LEAGUE_EVENT_PAGES]
                .events[slot % LEAGUE_EVENTS_PER_PAGE] = 0;
        }
    }
    D_003E77B0->level = 1;
    eventCalendar()->current = 0;
    appendLeagueCalendarEvent(1);
    appendLeagueCalendarEvent(26);
    func_009762D0();
    current = D_003E77B0->level;
    calendarPage()->level = current;
    func_00931180(calendarPage()->date);
}
