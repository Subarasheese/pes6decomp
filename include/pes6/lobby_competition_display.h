#ifndef PES6_LOBBY_COMPETITION_DISPLAY_H
#define PES6_LOBBY_COMPETITION_DISPLAY_H

#include "pes6/lobby_competition_team_menu.h"

typedef struct {
    u8 r, g, b, a;
} CompetitionResultColor;

typedef struct {
    u8 reserved[12];
    void *handle;
} LobbyBoundLabel;

extern void *func_0099AF50(void *resource, s32 id, s32 option);
extern void *func_0099B690(void *parent, s32 id, ...);
extern void func_0099B470(void *label, s32 id, ...);
extern void func_0099AE20(s32 difference, char *text);
extern char *func_001F08B0(u32 message), *func_0099AE70(u32 team);
extern void func_0081DDE0(void *label, CompetitionResultColor *color);
extern void func_00999C10(void *badge, s32 visible), func_0099D2A0(void *icon, s64 visible);
extern s32 func_002DB830(void *list);
extern s32 func_001D7A20(void *widget, CompetitionTeamCursorBounds *position, u16 anchor);
extern void func_0099D460(void *icon, CompetitionTeamCursorBounds *position);
extern void func_002DF8E0(void *cursor, s32 visible);

typedef struct {
    s8 visible, detailVisible, redraw;
} CompetitionDisplayFlags;

typedef struct {
    u8 reserved[0x60];
    CompetitionDisplayFlags flags;
} CompetitionListDisplay;

typedef struct {
    u8 reserved[0x9c];
    CompetitionDisplayFlags flags;
} CompetitionDetailDisplay;

extern CompetitionListDisplay *D_00A7DC10;
extern CompetitionDetailDisplay *D_00A7DD40;
extern void func_009B8F80(void), func_009C08B0(void);

#endif
