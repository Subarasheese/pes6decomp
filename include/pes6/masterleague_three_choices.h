#ifndef PES6_MASTERLEAGUE_THREE_CHOICES_H
#define PES6_MASTERLEAGUE_THREE_CHOICES_H

#include "types.h"

typedef struct {
    u8 reserved00[0x8c];
    u8 selection;
    u8 reserved8d[0xd];
    u8 choice, reserved9b;
    s32 confirmed, group;
} MasterLeagueChoices;

extern MasterLeagueChoices *func_00B30940(void);
extern void func_00B30090(void);
extern void func_00B2FE40(u8 selection);
extern void SD_call(u32 sound);

#endif
