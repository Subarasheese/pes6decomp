#ifndef PES6_ENTRY_WIDGET_SCREENS_H
#define PES6_ENTRY_WIDGET_SCREENS_H

#include "pes6/menu_widget_groups.h"

/* The entry screens use different offsets for the phase and display flags. */
typedef struct {
    void *widgets, *labels;
    u8 transition[8];
    u32 phase;
    s32 layout;
    u8 reserved18[4];
    unsigned char active : 1, labelsOpen : 1;
} EntryScreen1C;

typedef struct {
    void *widgets, *labels;
    u8 transition[8];
    u32 phase;
    s32 layout;
    u8 reserved18[8];
    unsigned char active : 1, labelsOpen : 1;
} EntryScreen20;

typedef struct {
    void *widgets, *labels;
    u8 transition[8];
    s8 available[6];
    u8 reserved16[2];
    u32 phase;
    s32 layout;
    u8 reserved20[8];
    unsigned char active : 1, labelsOpen : 1;
} EntryOptionScreen;

typedef struct {
    void *widgets, *labels;
    u8 transition[8];
    u8 reserved10[8], available[2], reserved1A[2];
    u32 phase;
    s32 layout;
    u8 reserved24[8];
    unsigned char active : 1, labelsOpen : 1;
} EntryPairScreen;

typedef struct {
    void *widgets, *labels;
    u8 transition[8];
    u8 reserved10[0x1C - 0x10];
    s32 layout;
    u8 reserved20[8];
    unsigned char active : 1, labelsOpen : 1;
    u8 reserved29[3];
    s16 animation;
} EntryAnimationScreen;

typedef s32 (*EntryScreenPhase)(void);
extern s32 func_002D5870(void *transition);
extern s32 func_002D58A0(void *transition);

#endif
