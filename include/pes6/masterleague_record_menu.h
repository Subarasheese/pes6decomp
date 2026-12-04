#ifndef PES6_MASTERLEAGUE_RECORD_MENU_H
#define PES6_MASTERLEAGUE_RECORD_MENU_H

#include "pes6/league_row_position.h"

typedef struct {
    u8 reserved00[0xa4];
    void *rows[20];
    LeagueRowPosition positions[20];
    u8 reserved234[0x418 - 0x234];
    void *scrollbar, *second[20], *third[20];
    u8 action, page, selected, reserved4bf;
    u8 selection[4], recordCount, counts[72], firstRows[72], reserved555;
    s16 rowHeight;
} MasterRecordMenu;

typedef struct {
    u8 reserved00[0x84];
    u8 action;
} MasterLeagueSelectionMenu;

extern MasterRecordMenu *D_003EAECC;
extern MasterLeagueSelectionMenu *D_003EAEC8;
extern MasterRecordMenu *func_00B62380(void);
extern MasterLeagueSelectionMenu *func_00B60D10(void);

#endif
