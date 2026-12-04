#ifndef PES6_SET_PIECE_ENSEMBLE_H
#define PES6_SET_PIECE_ENSEMBLE_H

#include "pes6/paired_player_action.h"

typedef struct {
    u16 clip;
    u8 movementGroup, reserved03;
    f32 offsetX, offsetZ;
    s16 turnDegrees;
    u16 delay, frame;
} SetPieceParticipantCue;

extern SetPieceParticipantCue *func_00BDB260(PairedContext *ctx);
extern void func_00BDAFE0(PairedContext *ctx);
extern u8 D_00CBD558[], D_00CBD559[], D_00CBD55C[], D_00CBCD80[];

static inline s32 ensemblePartnerSlot(PairedContext *ctx)
{
    s32 i;
    for (i = 0; i < (s32)D_00CBCD80[0]; i++) {
        if (ctx->actor->id == D_00CBD558[i + 5])
            break;
    }
    return i;
}

#endif
