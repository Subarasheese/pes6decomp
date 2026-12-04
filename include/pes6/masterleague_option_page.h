#ifndef PES6_MASTERLEAGUE_OPTION_PAGE_H
#define PES6_MASTERLEAGUE_OPTION_PAGE_H

#include "pes6/master_list_rows.h"

typedef struct {
    MasterListRows list;
    u8 reserved304[0x40c - 0x304];
    void *scrollbar;
    u8 reserved410[0xd10 - 0x410];
    u8 busy, mode, reservedD12[3], count, reservedD16, first;
    s16 rowHeight;
} MasterOptionsPage;

extern MasterOptionsPage *func_00B526C0(void);
extern void func_00B4EC00(s32 direction), func_00B4ED70(s32 direction);

#endif
