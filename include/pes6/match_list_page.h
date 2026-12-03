#ifndef PES6_MATCH_LIST_PAGE_H
#define PES6_MATCH_LIST_PAGE_H

#include "pes6/league_row_position.h"

#if MATCH_LIST_MASTER_LEAGUE
#define MATCH_LIST_ADDRESS D_003EAEC4
#define MATCH_LIST_GET_PAGE func_00B5F200
#define MATCH_LIST_NEXT func_00B5F420
enum { MATCH_LIST_CAPACITY = 32 };
#else
#define MATCH_LIST_ADDRESS D_003EAD60
#define MATCH_LIST_GET_PAGE func_00B0A9F0
#define MATCH_LIST_NEXT func_00B09840
enum { MATCH_LIST_CAPACITY = 23 };
#endif

typedef struct {
    u32 reserved00;
    void *firstWidget, *secondWidget;
    u32 reserved0C;
    void *rows[MATCH_LIST_CAPACITY];
    LeagueRowPosition positions[MATCH_LIST_CAPACITY], markerPosition;
#if MATCH_LIST_MASTER_LEAGUE
    u8 reserved2A0[0x320 - 0x2a0];
    void *marker;
    u8 reserved324[0x548 - 0x324];
    s32 ticks;
    u8 reserved54C[0x5c4 - 0x54c];
    s32 selection;
    u8 reserved5C8[0x888 - 0x5c8];
#else
    u8 reserved1EC[0x248 - 0x1ec];
    void *marker;
    u8 reserved24C[0x3a0 - 0x24c];
    s32 ticks, reserved3A4, selection;
    u8 reserved3AC[0x5b0 - 0x3ac];
#endif
    u8 selected, reservedAfterSelected[3];
    void *scrollbar;
    u8 firstRow, reservedAfterFirst;
    s16 rowHeight;
    u8 reservedAfterHeight[0x14];
    s32 count;
} MatchListPage;

extern u32 MATCH_LIST_ADDRESS, MATCH_LIST_GET_PAGE(void);
extern s32 MATCH_LIST_NEXT(void);

#endif
