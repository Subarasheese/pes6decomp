#ifndef PES6_ENTRY_WIDGET_SCREENS_H
#define PES6_ENTRY_WIDGET_SCREENS_H

#include "pes6/menu_widget_groups.h"
#include "pes6/entry_wait.h"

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
    struct Counter counter;
    unsigned char active : 1, labelsOpen : 1;
    u8 reserved2d[0x40 - 0x2d];
} EntryPairScreen;

typedef struct {
    void *widgets, *labels;
    u8 transition[8];
    u8 reserved10[8];
    u32 phase;
    s32 layout;
    struct Counter counter;
    unsigned char active : 1, labelsOpen : 1;
    u8 reserved29[3];
    union {
        s16 animation;
        s32 animationWord;
    };
} EntryAnimationScreen;

typedef char check_entry_pair_screen_size[sizeof(EntryPairScreen) == 0x40 ? 1 : -1];
typedef char check_entry_animation_screen_size[sizeof(EntryAnimationScreen) == 0x30 ? 1 : -1];

typedef s32 (*EntryScreenPhase)(void);
extern s32 func_002D5870(void *transition);
extern s32 func_002D58A0(void *transition);

#endif
