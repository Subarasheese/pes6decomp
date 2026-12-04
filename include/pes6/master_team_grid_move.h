#ifndef PES6_MASTER_TEAM_GRID_MOVE_H
#define PES6_MASTER_TEAM_GRID_MOVE_H

#include "pes6/master_team_grid.h"

static inline s32 moveMasterTeamGrid(s32 direction) {
    MasterTeamGrid *page = func_00B68690();
    u8 cells, width;
    u8 next;
    if (page == 0)
        return 0;
    switch (page->group) {
    case MASTER_GRID_SPECIAL_GROUP:
        cells = specialTeamCount();
        width = specialTeamCount();
        break;
    case MASTER_GRID_LAST_CLUB_GROUP:
        cells = MASTER_GRID_COLUMNS;
        width = cells;
        break;
    default:
        cells = MASTER_GRID_CELLS;
        width = MASTER_GRID_COLUMNS;
        break;
    }
    next = func_00949130(page->selection, direction, width, cells);
    if (direction >= 2 || next != page->selection) {
        page->selection = next;
        func_00B67530(next);
        SD_call(0x8400f802);
    }
    return 0;
}

#endif
