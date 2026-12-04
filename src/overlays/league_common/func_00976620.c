/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_event_calendar.h"
#include "pes6/league_transfer_save.h"

extern void *memmove(void *dest, const void *src, u32 length);
extern void *memset(void *dest, s32 value, u32 length);
extern void func_00931180(u8 *date);

void func_00976620(void) {
    LeagueSavedSettings *settings = Pes6SaveData_GetHeaderBlock();
    LeagueEventCalendar *calendar = eventCalendar();
    u8 current;
    if (!settings)
        return;
    if (!calendar)
        return;
    memmove(&calendar->pages[1], &calendar->pages[0],
            (LEAGUE_EVENT_PAGES - 1) * sizeof(LeagueEventPage));
    memset(&calendar->pages[0], 0, sizeof(LeagueEventPage));
    ++settings->level;
    current = settings->level;
    calendarPage()->level = current;
    func_00931180(calendarPage()->date);
}
