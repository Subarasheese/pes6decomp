#ifndef PES6_MATCH_CONDITION_H
#define PES6_MATCH_CONDITION_H

#include "types.h"

/* Shared state read by the match condition bitset publishers. */
typedef struct {
    u8 reserved[0x37], side;
} ConditionSides;

typedef struct {
    s32 kind, mode;
} ConditionMode;

typedef struct {
    u8 reserved[5], side, status, reserved07[4], reportState, reserved0c[2], active[2], state;
    u8 reserved11[0x31], count42[2];
} ConditionPossession;

typedef struct {
    u8 reserved00[0x60], side;
} ConditionReportPlayer;

typedef struct {
    u8 reserved[0x40];
    void *clock;
    ConditionSides *sides;
    u8 reserved48[4];
    ConditionMode *event;
    ConditionPossession *possession;
} ConditionContext;

#endif
