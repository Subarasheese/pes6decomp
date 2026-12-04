#ifndef PES6_LEAGUE_GROUPED_LIST_H
#define PES6_LEAGUE_GROUPED_LIST_H

#include "pes6/league_row_position.h"

typedef struct {
    u8 kind, division;
    u8 tabCount;
    u8 counts[72];
    u8 tab;
    u8 selectedRows[72];
    u8 firstRows[72];
} LeagueListGroup;

typedef struct {
    void *resource;
    s8 *layers[3];
    void *window;
    union { s32 listHandle; void *teamBadge; };
    void *decoration;
    void *rankText;
    u8 reserved20[0xc];
    void *roundTitle, *teamName;
    void *captions[5];
    u8 reserved48[0x5c - 0x48];
    void *rowLayer;
    void *rows[32];
    s8 *labels[32];
    void *markers[32];
    u8 reserved1E0[0x560 - 0x1e0];
    void *detail, *detailText;
    void *panel;
    void *scrollbar;
    LeagueRowPosition positions[32];
    s16 height;
    u8 phase;
    LeagueListGroup groups[6];
    u8 groupCount;
    u8 activeGroup;
    u8 reservedC9D[3];
    s32 direction;
    s16 scrollOffset;
    s16 scrollStep;
    void *overlay[2];
    s32 *cursor;
} GroupedLeagueList;

u32 func_009A8D80(void);
void func_009B11D0(u8 tab, u8 row);
s32 func_009B1450(s32 scale, s16 current, s16 step);
void func_009A88F0(u8 tab, u16 *teamId, u8 *slot, u8 *index);
void func_009B1670(u8 tab, u8 row);
void func_009B1810(u8 tab, u8 row);
void func_009B1CC0(u8 tab);
void func_009B1EC0(void);
void func_009B1E80(s32 tab, s32 row);

#endif
