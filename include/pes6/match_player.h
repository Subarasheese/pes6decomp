#ifndef PES6_MATCH_PLAYER_H
#define PES6_MATCH_PLAYER_H

#include "types.h"
#include "pes6/match_player_index.h"
#include "pes6/match_squad_setup.h"
#include "pes6/player_appearance.h"

/* Views of the match player table and the two squads' player records, as far as the accessors
   around 0x30E2E0 use them; field names are provisional. */

typedef struct Pes6PlayerFieldState {
    u8 pad00[3];
    u8 flag03;
    u8 pad04[0x18];
    s32 field1C;
    u8 field20, field21, field22;
} Pes6PlayerFieldState;

typedef struct Pes6PlayerInfo {
    Pes6PlayerFieldState *fieldState; /* 0x00 */
    Pes6PlayerAppearance *appearance; /* 0x04 */
    u8 pad08, poseStyle, poseValue, pad0B, poseActivity, poseFlag, pad0E[2];
    u16 poseLow, poseHigh;
    u8 pad14[0x18];
    u8 active;        /* 0x2C */
    u8 field2D, pad2E[2];
    u16 unk30;        /* 0x30 */
    u8 pad32[6];
    float animationFrame; /* 0x38 */
    u8 pad3C[0x11], field4D, pad4E[0xD], field5B;
} Pes6PlayerInfo;

/* Match player entries (0x240 bytes each) at 0x58E5B0, indexed by match object id (see
   match_objects.h: ids 1-22 are the players). */
typedef struct Pes6MatchPlayer {
    u8 id;            /* 0x00: match object id */
    u8 pad01[3];
    Pes6PlayerInfo *info; /* 0x04 */
    u8 pad08[4], replaySlot, pad0D[3];
    u8 controller;    /* 0x10 */
    u8 slot;          /* 0x11: squad slot */
    u8 team;          /* 0x12: squad (0 or 1) */
    u8 side;          /* 0x13 */
    s16 goalDirection; /* 0x14: signed team-relative direction; see docs/pc_gameplay.md */
    u8 role;          /* 0x16 */
    u8 pad17;
    s16 action;       /* 0x18 */
    u8 pad1A[2];
    s32 speed;        /* 0x1C */
    union {
        u8 pad20[8];
        struct { u8 reserved20[4], useFixedKickPower, reserved25[3]; };
    };
    u16 movementAngle; /* 0x28 */
    u16 angle;        /* 0x2A */
    union {
        u8 pad2C[0x3A];
        struct { u8 reserved2c[0x4d - 0x2c], kickPower, reserved4e[0x66 - 0x4e]; };
    };
    u8 actionGroup;   /* 0x66 */
    u8 pad67[5];
    float aimX, aimZ; /* 0x6C, 0x70 */
    union {
        u8 pad74[0x6C];
        struct {
            u8 reserved74[0x94 - 0x74];
            u32 positioningFlags;
            u8 reserved98[4];
            s32 positionGroup;
            u8 reservedA0[0xE0 - 0xA0];
        };
    };
    float x, y, z;    /* 0xE0: match-space position */
    u8 padEC[4];
    float velocityX, velocityY, velocityZ;
    u8 padFC[0x18];
    u32 distance114;  /* 0x114 */
    u8 pad118[8];
    u16 referenceHeading; /* 0x120 */
    u8 pad122[2];
    u32 approachDistanceSquared; /* 0x124 */
    u16 headingTo[23];  /* 0x128, indexed by match object id */
    u8 pad156[2];
    u32 distanceSquaredTo[23]; /* 0x158 */
    union {
        u8 pad1B4[0x1d4 - 0x1b4];
        struct { u8 reserved1b4[0x1ca - 0x1b4], scaledRating, reserved1cb[0x1d4 - 0x1cb]; };
    };
    u8 field1D4, pad1D5[0x20d - 0x1d5];
    u8 field20D, pad20E[0x240 - 0x20e];
} Pes6MatchPlayer;

typedef struct {
    u8 reserved00[3], active, reserved04[20];
    s32 serial;
} Pes6SquadPlayerStatus;

/* A squad player's record (0x348 bytes); the bytes from 0x96 hold 7-bit ability values. */
typedef struct Pes6SquadPlayer {
    s32 value00;      /* 0x00: checked against -1 by func_00311390 */
    union {
        u8 pad04[0x81];
        struct { u8 reserved04[0x7f - 4], rating7f, reserved80[5]; };
    };
    u8 : 3;
    u8 ratingScale : 3; /* 0x85 bits 3-5 */
    u8 : 2;
    union {
        u8 pad86[3];
        struct {
            u8 reserved86[2];
            u8 : 7;
            u8 extendedKickRange : 1;
        };
    };
    u8 : 3;
    u8 responseStyle : 2; /* 0x89 bits 3 and 4, used by func_00B68390 */
    u8 : 3;
    u8 pad8A[0xC];
    u8 ability[0x39]; /* 0x96 */
    u8 flagCF0 : 1;   /* 0xCF bit 0 */
    u8 flagCF1 : 1;   /* 0xCF bit 1 */
    u8 : 2;
    u8 flagCF4 : 1;   /* 0xCF bit 4 */
    u8 : 3;
    u8 padD0[0x5];
    u8 xD5;           /* 0xD5 */
    u8 xD6;           /* 0xD6 */
    u8 padD7[0x19];
    Pes6SquadPlayerStatus status; /* 0xF0 */
    u8 pad10C[0x23C];
} Pes6SquadPlayer;

/* Both views address the same 32 retail player records. */
typedef union Pes6Squad {
    Pes6SquadPlayer players[32];
    Pes6SquadSetupPlayer setupPlayers[32];
} Pes6Squad;

extern Pes6MatchPlayer Pes6MatchPlayers[];
extern s32 func_00311A50(u8 *side, u8 *slot, u8 player);
/* The two squads in the match: 32 player records each. */
extern Pes6Squad Pes6MatchSquads[2];

extern void func_0027A5B0(Pes6MatchPlayer *, u8), func_0027A550(Pes6MatchPlayer *, u16, u16),
    func_0027A600(Pes6MatchPlayer *, u8), func_0027A520(Pes6MatchPlayer *, u8),
    func_0027A4A0(Pes6MatchPlayer *, s32);
extern u8 func_0027A5F0(Pes6MatchPlayer *), func_0027A5A0(Pes6MatchPlayer *),
    func_0027A510(Pes6MatchPlayer *);
extern u16 func_0027A540(Pes6MatchPlayer *), func_0027A530(Pes6MatchPlayer *);

static inline Pes6MatchPlayer *Pes6MatchPlayer_Get(int id)
{
    return &Pes6MatchPlayers[Pes6MatchPlayer_Index(id)];
}

#endif
