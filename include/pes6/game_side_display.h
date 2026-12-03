#ifndef PES6_GAME_SIDE_DISPLAY_H
#define PES6_GAME_SIDE_DISPLAY_H

#include "types.h"

typedef struct {
    void *resource;
    u8 reserved04[0x18];
    union {
        u8 value;
        struct {
            u8 active : 1;
        } bits;
    } control;
    u8 reserved1d, firstMode;
    u8 reserved1f[2], firstActive;
    u8 secondState, reserved23, secondMode;
    u8 reserved25[2], secondActive, visible;
    u8 enabled : 1, shifted : 1;
    u8 reserved2a[0x26];
} GameSideDisplay;

extern GameSideDisplay D_00CCBD30[2];
extern s32 D_003EA820;
extern GameSideDisplay *D_00CCBD28[];

#endif
