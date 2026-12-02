#ifndef PES6_ENTRY_RESULT_PAGE_H
#define PES6_ENTRY_RESULT_PAGE_H

#include "pes6/entry_wait.h"

typedef struct {
    s32 value;
    u8 remaining[8];
} EntryRow;
typedef struct {
    s32 values[2];
    s32 resourceId;
} EntryResultRow;
typedef struct {
    void *widgets, *labels;
    u8 transition[8];
    u8 pageTransition[8];
    u8 reserved18[8];
    char valueText[2][8][4];
    s32 phase;
    s32 layout;
    struct Counter wait;
    s32 waitFrames;
    unsigned char active : 1, labelsOpen : 1;
    u8 reserved75[3];
    s32 cursor;
    s32 rowCount;
    EntryResultRow rows[32];
} EntryBlock;
typedef struct {
    EntryRow rows[32];
    u8 rest[0x80];
} RowBlock;
typedef struct {
    s32 cursor;
    u8 rest[0x1fc];
} CursorBlock;
extern s32 D_003EA5F4;
extern EntryBlock D_0092F720[];
extern CursorBlock D_0092F798[];
extern RowBlock D_0092F7A8[];

#endif
