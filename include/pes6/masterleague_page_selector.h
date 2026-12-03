#ifndef PES6_MASTERLEAGUE_PAGE_SELECTOR_H
#define PES6_MASTERLEAGUE_PAGE_SELECTOR_H

#include "types.h"

typedef struct {
    u8 reserved00[0x60];
    s32 page;
} MasterPageSelector;

extern MasterPageSelector *func_00B6DB70(void);
extern void func_00B6D150(void);
extern void SD_call(u32 sound);

#endif
