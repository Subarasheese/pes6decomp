#ifndef PES6_EDIT_PLAYER_LIST_H
#define PES6_EDIT_PLAYER_LIST_H

#include "types.h"

typedef struct {
    u8 reserved00[0x35];
    u8 flags35;
    u8 reserved36[0x7c - 0x36];
} EditPlayerData;

typedef struct {
    EditPlayerData player;
    u8 reserved7c[4];
    u16 id;
    u8 reserved82[6];
} EditPlayerRow;

typedef struct {
    EditPlayerRow rows[37];
    EditPlayerRow active;
    s32 groupCounts[4];
    s32 field1440;
    s32 selected;
    s32 first;
    s32 count;
    s32 visible;
    s16 field1454, field1456, field1458;
    u8 reserved145a[10];
    u16 marker;
    u8 reserved1466[6];
} EditPlayerList;

extern EditPlayerList D_00CE8E20[];

#endif
