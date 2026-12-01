#ifndef PES6_NTGUI_SORT_RECORD_H
#define PES6_NTGUI_SORT_RECORD_H

#include "types.h"

typedef struct {
    s32 key;
    u8 payload[16];
} NetSortRecord;

extern void func_001AE968(void *base, u32 count, u32 size, int (*compare)(const void *, const void *));
extern int func_0016B338(const void *left, const void *right);

#endif
