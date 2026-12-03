#ifndef PES6_LEAGUECUP_CHOICE_MENU_H
#define PES6_LEAGUECUP_CHOICE_MENU_H

#include "types.h"

typedef struct {
    u8 reserved00[0x88];
    s32 choice;
    u8 reserved8c, changed;
} CupChoiceMenu;

extern CupChoiceMenu *func_00AF3B30(void);
extern void SD_call(u32 sound);

#endif
