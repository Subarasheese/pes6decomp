#ifndef PES6_MATCH_SCOREBOARD_H
#define PES6_MATCH_SCOREBOARD_H

#include "pes6/match_side_widget.h"
#include "pes6/match_stats.h"
#include "pes6/widget_color.h"

extern s32 func_002D5410(void), func_0020CA10(s32 digit, s32 style);
extern void func_002FA170(ColoredQuad *text, s32 glyph, void *root, s32 x, s32 y, s32 style);
extern void func_002F9F20(ColoredQuad *badge, s32 side, s32 style, void *root, s32 x, s32 y);
extern void func_002D5720(s32 side), func_001EF900(void *quad, u8 visible);

static inline s32 scoreboardSide(s32 side)
{
    switch (func_002D5410()) {
    case 0:
    case 14:
        return side;
    default:
        if (D_00CCBEE0[0].registered)
            return side;
        return side ^ (D_00591DCC[0] & 1);
    }
}

static inline s32 scoreboardGoals(s32 team)
{
    s32 goals = D_00CB3300[0][team].counters[4];
    if (goals > 99)
        goals = 99;
    return goals;
}

static inline void drawScoreTens(ColoredQuad *text, s32 index, s32 x, s32 y, s32 side)
{
    s32 score = scoreboardSide(side) ? scoreboardGoals(1) : scoreboardGoals(0);
    s32 digit = score / 10;
    if (digit) {
        s32 glyph = func_0020CA10(digit > 9 ? 9 : digit, 1);
        func_002FA170(text, glyph, (void *)func_002F9370(D_00CCBEE0[0].layout), x, y, 1);
        func_001EF900(text, 1);
        D_00CCBEE0[0].digitVisible[index] = 1;
    } else {
        func_001EF900(text, 0);
        D_00CCBEE0[0].digitVisible[index] = 0;
    }
}

static inline void drawScoreOnes(ColoredQuad *text, s32 index, s32 x, s32 y, s32 side)
{
    s32 digit, glyph;
    s32 score = scoreboardSide(side) ? scoreboardGoals(1) : scoreboardGoals(0);
    s32 drawX = x;
    if (score / 10 == 0)
        drawX += 2;
    digit = score % 10;
    glyph = func_0020CA10(digit > 9 ? 9 : digit, 1);
    func_002FA170(text, glyph, (void *)func_002F9370(D_00CCBEE0[0].layout), drawX, y, 1);
    func_001EF900(text, 1);
    D_00CCBEE0[0].digitVisible[index] = 1;
}

#endif
