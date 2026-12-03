#ifndef PES6_CUP_TEAM_SELECTION_H
#define PES6_CUP_TEAM_SELECTION_H

#include "types.h"

typedef union {
    s32 value;
    u8 count;
    u16 teamId;
} CupGroupValue;

typedef struct {
    u8 reserved00[8];
    CupGroupValue entries[20];
    u8 reserved58[0x4a4 - 0x58];
} CupTeamGroup;

typedef struct {
    CupTeamGroup groups[6];
    u8 reserved1BD8[0x208a - 6 * 0x4a4];
    u16 teamIds[32];
    u8 reserved20CA[0x210a - 0x20ca];
    u16 selection;
    u8 reserved210C[0x21cc - 0x210c];
    u8 count;
    u8 reserved21CD[0x2304 - 0x21cd];
    CupGroupValue groupSizes[6];
    u8 groupCount;
} CupTeamSelection;

typedef struct {
    u8 reserved00[0xdf8];
    u8 pageCount, reservedDF9[3];
    s32 availableCount;
    u8 reservedE00[5], count;
    u8 reservedE06[0x1330 - 0xe06];
    u16 available[40];
    u16 teamIds[32];
    u16 candidate;
    u16 selection;
} CupTeamDraw;

extern CupTeamSelection *D_003EAD44;
extern CupTeamDraw *D_003EAD68;

#endif
