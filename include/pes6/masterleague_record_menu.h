#ifndef PES6_MASTERLEAGUE_RECORD_MENU_H
#define PES6_MASTERLEAGUE_RECORD_MENU_H

#include "types.h"

typedef struct {
    u8 reserved00[0x4bc];
    u8 action, page, selected, reserved4bf;
    u8 selection[4], recordCount, counts[72];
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
