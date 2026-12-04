#ifndef PES6_LOBBY_COMPETITION_LIST_ROWS_H
#define PES6_LOBBY_COMPETITION_LIST_ROWS_H

#include "pes6/lobby_allocation.h"
#include "pes6/lobby_competition_team_menu.h"

typedef struct {
    void *panel, *caption, *labels[3], *icon, *badge, *frame;
} CompetitionListRow;

typedef struct {
    void *resource, *panel, *header, *headerLabels[9];
    CompetitionListRow rows[11];
    void *cursor;
    CompetitionTeamCursorBounds bounds;
    void *scrollbar, *list;
} CompetitionList;

extern CompetitionList *D_003EAD1C;
extern void func_009B36C0(CompetitionList *page, s32 row);

#endif
