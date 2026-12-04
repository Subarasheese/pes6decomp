#ifndef PES6_MASTER_LIST_ROWS_H
#define PES6_MASTER_LIST_ROWS_H

#include "pes6/league_row_position.h"

typedef struct {
    u32 reserved00;
    void *rows[32];
    LeagueRowPosition positions[32];
    s8 *labels[32];
} MasterListRows;

#endif
