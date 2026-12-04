#ifndef PES6_LOBBY_COMPETITION_TEAMS_H
#define PES6_LOBBY_COMPETITION_TEAMS_H

#include "types.h"

typedef struct {
    void *teamText, *badge, *scoreText;
} CompetitionTeamScore;

typedef struct {
    void *widget;
    s32 id;
    void *roundText, *resultText;
    CompetitionTeamScore first, second;
    void *opponentText, *icon, *emptyWidget;
} CompetitionTeamRow;

typedef struct {
    f32 x, y, width, height;
} CompetitionTeamCursorBounds;

typedef struct {
    void *resource;
    CompetitionTeamCursorBounds rowBounds[8];
    void *labels[8];
    CompetitionTeamRow rows[8];
    void *cursor;
    CompetitionTeamCursorBounds cursorBounds;
    void *panel, *list;
    u32 player;
    s32 member;
    u8 action, reserved269[3];
    s32 firstTeam, value270, selected;
} CompetitionTeamScreen;

extern CompetitionTeamScreen *D_003EAD04;
extern s32 func_009A3650(CompetitionTeamScreen *screen);
extern s32 func_009A3AE0(CompetitionTeamScreen *screen, s32 count, s32 horizontal, s32 vertical);
extern s32 func_009A3BB0(CompetitionTeamScreen *screen, s32 step, s32 count, s32 mode);
extern s32 func_009A3C90(u32 player, s32 member, s32 *team, s32 *selected);
extern void func_009A3EB0(CompetitionTeamScreen *screen, s32 count);
extern void func_009A4240(CompetitionTeamRow *row, s32 round, s32 result, s32 firstTeam, s32 firstGoals,
                          s32 secondTeam, s32 secondGoals, s32 player, const char *opponent);
extern void func_009A4580(void **labels, s32 ranking, s32 points, s32 wins, s32 draws, s32 losses,
                          s32 goalDifference, s32 value04);
extern void func_009A4730(CompetitionTeamRow *rows, s32 count);
extern void func_009A47F0(void *list, CompetitionTeamScreen *screen);
extern void func_009A48C0(CompetitionTeamScreen *screen);
extern void func_009A4AB0(void *resource, CompetitionTeamRow *rows, s32 count);
extern void func_009A4CA0(void *resource, void **labels);
extern u32 func_009A3440(u32 player, s32 member, s32 *team, s32 *selected);

#endif
