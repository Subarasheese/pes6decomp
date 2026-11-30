#ifndef PES6_NTGUI_VALUE_TRANSITION_H
#define PES6_NTGUI_VALUE_TRANSITION_H

#include "pes6/ntgui_child_events.h"

typedef struct {
    u8 reserved00[12];
    s32 duration;
    u8 reserved10[12];
    s32 elapsed;
} NtguiTransition;

extern s32 D_005BDA38, D_011E0CD4;
extern void *D_011E0CC8;

#endif
