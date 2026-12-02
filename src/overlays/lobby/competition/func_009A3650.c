/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_competition_team_menu.h"

extern s32 func_0081EB20(void), func_0081EAE0(void), func_0081EC20(s32 button),
    func_0081EB60(s32 button);
extern s32 func_00832280(void), func_0082B6B0(void), func_002DB830(void *list);
extern s32 func_00960BD0(s32 team), func_009606D0(s32 team), func_008193E0(s32 resource, s32 option);
extern s32 func_0099DCD0(s32 resource, s32 a, s32 b, s32 c);
extern s32 func_008187D0(void), func_0099D7F0(void);
extern void SD_call(u32 sound), func_002DF640(void *cursor, f32 x, f32 y);

static inline s32 competitionTeamConnectionAction(CompetitionTeamScreen *screen)
{
    if (!screen)
        return 0;
    if (func_00832280() == 1)
        return 4;
    if (func_0082B6B0() == 1)
        return 5;
    return 0;
}

static inline void moveCompetitionTeamCursor(CompetitionTeamScreen *screen, s32 index)
{
    if (screen && index >= 0 && index < 9) {
        void *cursor = screen->cursor;
        CompetitionTeamCursorBounds bounds = screen->cursorBounds;
        if (cursor) {
            bounds.y += bounds.height * index;
            func_002DF640(cursor, bounds.x, bounds.y);
        }
    }
}

s32 func_009A3650(CompetitionTeamScreen *screen)
{
    s32 horizontal = (u8)func_0081EB20(), vertical = (u8)func_0081EAE0();
    s32 response, count;
    for (;;) {
        switch (screen->action) {
        case 0:
            response = competitionTeamConnectionAction(screen);
            if (response)
                return response;
            count = competitionTeamCount();
            if (func_0081EC20(0x4000))
                screen->action = 1;
            if (func_0081EC20(0x1000))
                screen->action = 2;
            else if (func_0081EC20(1))
                screen->action = 6;
            else if (horizontal || vertical)
                screen->action = func_009A3AE0(screen, (u16)count, horizontal, vertical);
            else if (func_0081EB60(0x10))
                screen->action = func_009A3BB0(screen, -1, (u16)count, 4);
            else if (func_0081EB60(0x40))
                screen->action = func_009A3BB0(screen, 1, (u16)count, 4);
            if (screen->action)
                continue;
            break;
        case 1:
            if ((s8)func_00960BD0(screen->firstTeam) == 0) {
                SD_call(0x8c008005);
                screen->action = 0;
                break;
            }
            screen->selected = func_009606D0(screen->firstTeam + func_002DB830(screen->list));
            SD_call(0x84028400);
            return 1;
        case 2:
            SD_call(0x84008401);
            return 2;
        case 3:
            SD_call(0x8400f802);
            competitionTeamCount();
            moveCompetitionTeamCursor(screen, screen->firstTeam);
            screen->action = 0;
            break;
        case 4:
            SD_call(0x8c008005);
            screen->action = 5;
            break;
        case 5:
            response = competitionTeamConnectionAction(screen);
            if (response) {
                func_008187D0();
                return response;
            }
            if (func_008193E0(0x01fb000e, -1))
                return 2;
            break;
        case 6:
            response = competitionTeamConnectionAction(screen);
            if (response) {
                func_0099D7F0();
                if (screen)
                    func_00D0C540();
                return response;
            }
            if (func_0099DCD0(0x0201001b, 0, 0, 0)) {
                CompetitionButtonHint hints[3] = COMPETITION_TEAM_BUTTON_HINTS;
                showCompetitionTeamHints(screen, hints);

                screen->action = 0;
            }
            break;
        }
        break;
    }
    return 0;
}
