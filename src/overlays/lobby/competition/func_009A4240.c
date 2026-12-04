/* compiler: mwcc-3.0.1b210 */
#pragma opt_lifetimes off
#include "pes6/lobby_competition_display.h"

extern void func_0081DF10(void *label, s32 enabled), func_00999F20(void *badge, s32 mode, s32 team);
extern void func_0099B530(void *label, char *format, ...), func_0099D490(void *icon, s32 id);
extern s32 func_008204A0(s32 player);

static inline void setCompetitionTeamScore(CompetitionTeamScore *side, s32 team, s32 goals,
                                          s32 teamLabel, s32 scoreLabel)
{
    s32 badge = (u16)team;
    if (badge != 0xffff) {
        func_0081DF10(side->teamText, 1);
        func_0099B470(side->teamText, teamLabel, func_0099AE70(team));
        func_00999C10(side->badge, 1);
        func_00999F20(side->badge, 1, badge);
    } else {
        func_0081DF10(side->teamText, 0);
        func_00999C10(side->badge, 0);
    }
    func_0099B470(side->scoreText, scoreLabel, (u16)goals);
}

static inline void setCompetitionResult(CompetitionTeamRow *row, s32 message, u8 red, u8 green, u8 blue,
                                       CompetitionResultColor *color)
{
    func_0081DF10(row->resultText, 1);
    func_0099B470(row->resultText, 2, func_001F08B0(message));
    color->r = red;
    color->g = green;
    color->b = blue;
    color->a = 0xff;
    func_0081DDE0(row->resultText, color);
}

static inline s32 competitionIconVisible(s32 icon)
{
    switch (icon) {
    case 0:
    case 1:
        return 0;
    default:
        return 1;
    }
}

void func_009A4240(CompetitionTeamRow *row, s32 round, s32 result, s32 firstTeam, s32 firstGoals,
                   s32 secondTeam, s32 secondGoals, s32 player, const char *opponent)
{
    CompetitionResultColor color;
    s32 icon;
    s8 visible;
    if (!row)
        return;
    func_0099B530(row->roundText, func_001F08B0(0x01fd0013), (u16)round);
    if (result == 0)
        setCompetitionResult(row, 0x006c005f, 0x1f, 0x2e, 0x99, &color);
    else if (result == 1)
        setCompetitionResult(row, 0x006c0061, 0x1f, 0x99, 0x5c, &color);
    else if (result == 2)
        setCompetitionResult(row, 0x006c0060, 0xcc, 0x42, 0x29, &color);
    else
        func_0081DF10(row->resultText, 0);
    setCompetitionTeamScore(&row->first, firstTeam, firstGoals, 3, 6);
    setCompetitionTeamScore(&row->second, secondTeam, secondGoals, 4, 7);
    if (opponent) {
        func_0081DF10(row->opponentText, 1);
        func_0099B470(row->opponentText, 5, opponent);
    } else {
        func_0081DF10(row->opponentText, 0);
    }
    icon = func_008204A0(player);
    visible = competitionIconVisible(icon);
    func_0099D490(row->icon, icon);
    func_0099D2A0(row->icon, visible);
}
