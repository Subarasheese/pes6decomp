/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_event_calendar.h"

typedef struct { u8 pad[5]; u8 teams; } LeagueRound;

extern const LeagueRound *func_00229380(void);

void func_00976910(u8 competition, u8 round, u8 result) {
    const LeagueRound *details = func_00229380();
    u8 teams;

    switch (competition) {
    case 12:
    case 14:
    case 17:
    case 19:
    case 21:
    case 23:
    case 25:
    case 27:
        if (!details) return;
        teams = details->teams;
        switch (round) {
        case 1:
            if (teams == 2) {
                if (result == 2)
                    appendLeagueCalendarEvent(29);
                else
                    appendLeagueCalendarEvent(28);
            } else {
                if (result == 2)
                    appendLeagueCalendarEvent(33);
            }
            break;
        case 2:
            if (teams > 2 && teams < 5) {
                if (result == 2)
                    appendLeagueCalendarEvent(29);
                else
                    appendLeagueCalendarEvent(28);
            } else if (teams > 4 && teams < 9) {
                if (result == 2)
                    appendLeagueCalendarEvent(30);
            } else if (teams > 8 && teams < 17) {
                if (result == 2)
                    appendLeagueCalendarEvent(31);
            } else if (teams > 16 && teams < 33) {
                if (result == 2)
                    appendLeagueCalendarEvent(32);
            }
            break;
        case 3:
            if (teams > 4 && teams < 9) {
                if (result == 2)
                    appendLeagueCalendarEvent(29);
                else
                    appendLeagueCalendarEvent(28);
            } else if (teams > 8 && teams < 17) {
                if (result == 2)
                    appendLeagueCalendarEvent(30);
            } else if (teams > 16 && teams < 33) {
                if (result == 2)
                    appendLeagueCalendarEvent(31);
            }
            break;
        case 4:
            if (teams > 8 && teams < 17) {
                if (result == 2)
                    appendLeagueCalendarEvent(29);
                else
                    appendLeagueCalendarEvent(28);
            } else if (teams > 16 && teams < 33) {
                if (result == 2)
                    appendLeagueCalendarEvent(30);
            }
            break;
        case 5:
            if (teams > 16 && teams < 33) {
                if (result == 2)
                    appendLeagueCalendarEvent(29);
                else
                    appendLeagueCalendarEvent(28);
            }
            break;
        }
        break;
    case 38:
        switch (round) {
        case 1:
            if (result == 2)
                appendLeagueCalendarEvent(17);
            break;
        case 2:
            if (result == 2)
                appendLeagueCalendarEvent(18);
            break;
        case 3:
            if (result == 2)
                appendLeagueCalendarEvent(19);
            else
                appendLeagueCalendarEvent(20);
            break;
        }
        break;
    case 39:
        switch (round) {
        case 1:
            if (result == 2)
                appendLeagueCalendarEvent(21);
            break;
        case 2:
            if (result == 2)
                appendLeagueCalendarEvent(22);
            break;
        case 3:
            if (result == 2)
                appendLeagueCalendarEvent(23);
            break;
        case 4:
            if (result == 2)
                appendLeagueCalendarEvent(24);
            else
                appendLeagueCalendarEvent(25);
            break;
        }
        break;
    case 29:
        switch (round) {
        case 1:
            if (result == 2)
                appendLeagueCalendarEvent(10);
            break;
        case 2:
            if (result == 2)
                appendLeagueCalendarEvent(9);
            break;
        case 3:
            if (result == 2)
                appendLeagueCalendarEvent(8);
            break;
        case 4:
            if (result == 2)
                appendLeagueCalendarEvent(7);
            else
                appendLeagueCalendarEvent(6);
            break;
        }
        break;
    case 33:
        switch (round) {
        case 1:
            if (result == 2)
                appendLeagueCalendarEvent(14);
            break;
        case 2:
            if (result == 2)
                appendLeagueCalendarEvent(13);
            break;
        case 3:
            if (result == 2)
                appendLeagueCalendarEvent(12);
            else
                appendLeagueCalendarEvent(11);
            break;
        }
        break;
    }
}
