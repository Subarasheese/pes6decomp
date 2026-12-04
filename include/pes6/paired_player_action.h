#ifndef PES6_PAIRED_PLAYER_ACTION_H
#define PES6_PAIRED_PLAYER_ACTION_H

#include "pes6/heading_motion.h"
#include "pes6/set_piece_movement_group.h"

struct Pes6MatchPlayer;
struct ClipTransitionActor;

typedef HeadingMotion PairedPlayback;
typedef struct {
    u8 id, pad01[3];
    PairedPlayback *playback;
    u8 pad08[0xb], side, pad14[2], role, pad17;
    s16 action;
    u16 previousAction;
    s32 speed;
    s32 motionSpeed;
    u8 pad24[2];
    u16 heading, previousHeading;
    u8 pad2a[2];
    u16 targetHeading;
    union {
        u8 pad2e[0xe];
        struct {
            u16 presentationHeading;
            u8 reserved30[0x38 - 0x30];
            u16 turnStep;
            u8 reserved3a[2];
        };
    };
    s16 movementTicks;
    union {
        u8 pad3e[0x10];
        struct { u8 reserved3e[4]; u16 savedTargetHeading; u8 reserved44[0xa]; };
    };
    u8 repeats;
    u8 secondaryRepeats, field50;
    u8 pad51[0x11];
    u8 field62;
    u8 pad63[3];
    u8 actionGroup;
    u8 pad67[5];
    float aimX, aimZ;
    union {
        u8 pad74[0x6c];
        struct {
            u8 reserved74[0x90 - 0x74];
            u32 partnerId;
            u8 reserved94[0xe0 - 0x94];
        };
    };
    float x, y, z;
    u8 padEC[0x10c - 0xec];
    u16 ballTrajectoryHeading;
    u8 pad10e[0x128 - 0x10e];
    u16 headingTo[23];
    u8 pad156[2];
    u32 distanceSquaredTo[23];
    u8 playerIds[2][11];
    u8 pad1CA[0x240 - 0x1ca];
} PairedActor;
typedef struct {
    s32 state;
    u16 movementClip;
    s16 countdown;
    u8 pad08[4];
    u8 movementGroup, nextMovementGroup;
    u8 flag0e;
    u8 pad0f[2], requestedMirror;
    u8 mode12;
    u8 pad13[0x21];
    u32 distance;
    u32 value38;     /* distance to the active player */
    u16 activePlayerAngle;
    union {
        u8 pad3e[4];
        struct { u16 nextClip, reserved40; };
    };
    u16 movementHeading;
    s8 triggers[3];
    u8 pad47[5];
    u8 command;      /* 0x4c: selector for the next paired action */
    u8 pad4d, pitchZone, directionState;
    u8 enabled;
    u8 alternate;    /* 0x51 */
    u8 ready;        /* 0x52 */
    u8 pad53;
    u8 patternId;    /* 0x54 */
} PairedControl;
typedef struct PairedContext {
    union {
        PairedActor *actor;
        struct Pes6MatchPlayer *matchPlayer;
        struct ClipTransitionActor *clipActor;
    };
    PairedControl *control;
} PairedContext;
extern u32 func_00BF6270(void);
extern s32 func_00B364C0(void);
extern PairedContext *func_00B2A420(u32 player);
extern u32 func_00B2ABD0(PairedContext *, s32 clip, s32 endFrame);
extern void func_00BD3CF0(PairedContext *, float, float);
extern s32 func_00B3B1F0(PairedContext *);
extern void func_0027A600(struct Pes6MatchPlayer *, u8);
extern void func_00207390(PairedPlayback *, s32);
extern void func_00B84330(PairedContext *, s32, u16, s32, u16, s32);
extern void func_00B89C70(PairedContext *);
extern void func_00B93E50(PairedContext *, s32);
extern void func_00BA90E0(PairedContext *, s32 heading, f32 frames);
extern u8 D_00CBCAD1[], D_00CBCD81[], D_00CBCD8C[];
extern u16 D_00CBCD74[], D_00CBCD72[], D_00CBCD70[], D_00CBCAFE[];
static inline void scaleHeadingStep(PairedContext *ctx) {
    PairedActor *actor = ctx->actor;
    actor->turnStep *= actor->playback->rate;
}

static inline void adjust_paired_speed(PairedContext *ctx) {
    s32 speed;
    switch (D_00CBCAD1[0]) {
    default:
        speed = 0xC00;
        break;
    case 8:
        speed = 0xA00;
        break;
    case 7:
        speed = 0xA00;
        break;
    case 9:
        speed = 0xC00;
        break;
    case 6:
        speed = 0xC00;
        break;
    }
    func_00B93E50(ctx, speed);
}

#endif
