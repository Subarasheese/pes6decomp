#ifndef PES6_LOBBY_COMPETITION_CHOICES_H
#define PES6_LOBBY_COMPETITION_CHOICES_H

#include "types.h"

typedef struct {
    u8 reserved00[0x38];
    void *widget;
    u8 reserved3c[0x18];
    u8 active;
    s8 value;
    u8 selection, reserved57;
    s32 enabled[3];
} LobbyCompetitionChoices;

extern LobbyCompetitionChoices *D_00A7DD58;
extern void func_009C3330(void);

#endif
