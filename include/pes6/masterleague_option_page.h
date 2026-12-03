#ifndef PES6_MASTERLEAGUE_OPTION_PAGE_H
#define PES6_MASTERLEAGUE_OPTION_PAGE_H

#include "types.h"

typedef struct {
    u8 reserved00[0xd10];
    u8 busy, mode;
} MasterOptionsPage;

extern MasterOptionsPage *func_00B526C0(void);
extern void func_00B4EC00(s32 direction), func_00B4ED70(s32 direction);

#endif
