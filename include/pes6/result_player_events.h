#ifndef PES6_RESULT_PLAYER_EVENTS_H
#define PES6_RESULT_PLAYER_EVENTS_H

#include "types.h"

typedef struct {
    u8 value, reserved01[3];
} ResultPlayerEventValue;

typedef struct {
    u8 field00, field01, reserved02[2], field04, reserved05[3];
    ResultPlayerEventValue *values;
} ResultPlayerEvent;

typedef struct {
    u8 count, reserved01[3];
    ResultPlayerEvent *events;
} ResultPlayerEventSide;

typedef struct {
    ResultPlayerEventSide *sides;
    void *allocation;
} ResultPlayerEventPage;

extern ResultPlayerEventPage D_00921C80[];

#endif
