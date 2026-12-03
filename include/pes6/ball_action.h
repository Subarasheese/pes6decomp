#ifndef PES6_BALL_ACTION_H
#define PES6_BALL_ACTION_H

#include "types.h"

enum { BALL_ACTION_HISTORY = 10 };

typedef union {
    u8 value;
    struct {
        u8 marked : 1;
        u8 : 7;
    } bits;
} BallActionDetail;

typedef struct {
    s32 reserved00, action;
    u8 actor, reserved09[2], pending, reserved0C[4];
    f32 anchor[3];
    u8 reserved1C[8], event;
    BallActionDetail detail;
    u8 reserved26[2];
    union {
        s32 value;
        struct {
            u8 reserved28[2], kind, reserved2B;
        } fields;
    } parameter;
    u8 reserved2C[2];
    struct {
        u8 repeated : 1;
        u8 wideAngle : 1;
        u8 : 6;
    } flags;
    u8 reserved2F[0x40 - 0x2F];
} BallAction;

typedef struct {
    BallAction history[BALL_ACTION_HISTORY], next;
} BallActionHistory;

typedef char check_ball_action_size[sizeof(BallAction) == 0x40 ? 1 : -1];
extern BallActionHistory *Pes6BallOwnerRecord;

void Pes6Ball_ClearOwnerAnchor(void);
s32 func_00991EB0(s32 action, s32 event);
void func_009945C0(s32 event);

#endif
