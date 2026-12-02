#ifndef PES6_LOBBY_COMPETITION_TEAMS_H
#define PES6_LOBBY_COMPETITION_TEAMS_H

#include "types.h"

typedef struct {
    s32 enabled, id, value08, value0c, value10;
    void *firstLabel;
    s32 value18, value1c;
    void *secondLabel;
    s32 value24, value28;
    void *icon;
    s32 value30;
} CompetitionTeamRow;

typedef struct {
    f32 x, y, width, height;
} CompetitionTeamCursorBounds;

typedef struct {
    void *resource;
    u8 reserved04[0x80];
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
extern void func_009A4730(CompetitionTeamRow *rows, s32 count);
extern u32 func_009A3440(u32 player, s32 member, s32 *team, s32 *selected);

#endif
