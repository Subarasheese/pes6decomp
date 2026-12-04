#ifndef PES6_CUP_RESOURCE_PANEL_H
#define PES6_CUP_RESOURCE_PANEL_H

#include "pes6/league_fixture_selection.h"

typedef struct {
    u8 reserved00[0x58];
    s32 selection;
    s32 previousSelection;
    s8 field60;
    u8 reserved61[0x78 - 0x61];
    s32 phase;
    u8 reserved7C[0x9c - 0x7c];
    s8 field9C;
    u8 reserved9D[0xc8 - 0x9d];
    u32 resource;
    s32 handle;
} CupResourcePanel;

typedef char check_cup_resource_panel_size[sizeof(CupResourcePanel) == 0xd0 ? 1 : -1];
extern CupResourcePanel *D_003EAD6C;
extern void func_00AE87A0(s8 active);
extern u8 func_00B10DF0(void);

#endif
