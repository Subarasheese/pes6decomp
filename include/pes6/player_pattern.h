#ifndef PES6_PLAYER_PATTERN_H
#define PES6_PLAYER_PATTERN_H

#include "pes6/paired_player_action.h"

enum { PATTERN_SLOTS = 4, PATTERN_PLAYERS = 8 };

typedef struct {
    u16 clip;
    u8 group, pad03[9];
    s16 turnDegrees;
    u16 startFrame, cueFrame;
    u8 pad12[2];
} PatternClip;

typedef struct {
    u16 first, second;
    u8 pad04[4], alignEarlierClips, pad09;
} PatternTransition;

typedef struct {
    PatternClip *clips;
    PatternTransition *transitions;
    u8 participants;
} PlayerPattern;

typedef struct {
    f32 positions[PATTERN_PLAYERS][3];
    f32 originX, originZ;
    u16 heading;
    u8 pad6a[2];
    u8 phase, mirrored, count, flag6f;
    u8 players[PATTERN_PLAYERS];
    union {
        struct {
            u16 frames[PATTERN_PLAYERS];
            PlayerPattern *pattern;
        };
        /* A failed player lookup uses the low half of the PAL pattern pointer. */
        u16 frameWords[PATTERN_PLAYERS + 1];
    };
    u8 pad8c[8];
} PatternSlot;

extern PatternSlot D_00CCB690[PATTERN_SLOTS];

/* Actors store pattern IDs starting at one. Zero means the actor has no pattern. */
static inline u32 patternSlotIndex(s32 id) {
    return (u32)(id - 1);
}

extern void func_00C37590(s32 id, u16 heading, f32 x, f32 z);
extern PlayerPattern *func_00C375E0(s32 id);
extern u8 func_00C37640(s32 id);
extern u8 func_00C376A0(s32 id);
extern s32 func_00C37700(s32 id);
extern void func_00C37730(s32 id, s32 phase);
extern u8 func_00C37760(s32 id, s32 position);
extern s32 func_00C37790(s32 id, PairedContext *ctx);
extern void func_00C377F0(s32 id, PairedContext *ctx, s32 position, u16 frame);
extern s32 func_00C37850(s32 id);
extern void func_00C37900(s32 id);
extern s32 func_00C379B0(void);

#endif
