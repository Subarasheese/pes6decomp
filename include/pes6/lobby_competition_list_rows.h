#ifndef PES6_LOBBY_COMPETITION_LIST_ROWS_H
#define PES6_LOBBY_COMPETITION_LIST_ROWS_H

#include "pes6/lobby_allocation.h"

typedef struct {
    void *panel, *caption, *labels[3], *icon, *badge, *frame;
} CompetitionListRow;

typedef struct {
    void *resource, *panel, *header, *headerLabels[9];
    CompetitionListRow rows[11];
    void *cursor;
    u8 reserved194[0x1a4 - 0x194];
    void *scrollbar, *list;
} CompetitionList;

extern void func_009B36C0(CompetitionList *page, s32 row);

#endif
