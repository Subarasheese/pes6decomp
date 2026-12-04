/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_ensemble.h"

static SetPieceParticipantCue D_00C9E9F0[5] __attribute__((aligned(16))) = {
    {0x59a, 0, 0, 0.0f, 0.0f, 0, 0, 0},           {0x59b, 0, 0, 1.856f, -7.976f, 0, 0, 120},
    {0x59c, 0, 0, 4.496f, -17.526f, 0, 0, 192},   {0x59d, 0, 0, 20.882f, -22.853f, -35, 0, 240},
    {0x59e, 0, 0, 23.41f, -32.383f, -30, 0, 268},
};

static SetPieceParticipantCue D_00C9EA60[7] __attribute__((aligned(16))) = {
    {0x59a, 0, 0, 0.0f, 0.0f, 0, 0, 0},
    {0x59b, 3, 0, 0.583f, -0.306f, 0, 96, 120},
    {0x59c, 3, 0, 1.86f, 3.39f, 0, 160, 140},
    {0x59d, 2, 0, 12.267f, -0.536f, -30, 336, 124},
    {0x59e, 2, 0, 7.782f, 8.514f, -30, 520, 88},
    {0x59f, 2, 0, 7.693f, 14.467f, -42, 800, 48},
    {0x5a0, 2, 0, 10.046f, 13.672f, -50, 844, 112},
};

static SetPieceParticipantCue D_00C9EAF0[5] __attribute__((aligned(16))) = {
    {0x59a, 0, 0, 0.0f, 0.0f, 0, 0, 0},       {0x59b, 0, 0, 14.75f, 13.186f, -97, 0, 68},
    {0x59c, 4, 0, 3.88f, 3.275f, 2, 60, 40},  {0x59d, 4, 0, 4.072f, 1.829f, 37, 96, 64},
    {0x59e, 4, 0, 6.47f, 4.31f, 17, 152, 36},
};

static SetPieceParticipantCue D_00C9EB60[5] __attribute__((aligned(16))) = {
    {0x59a, 0, 0, 0.0f, 0.0f, 0, 0, 0},         {0x59b, 4, 0, 5.509f, 0.304f, -20, 20, 72},
    {0x59c, 4, 0, 1.453f, -0.331f, 0, 108, 72}, {0x59d, 4, 0, -0.888f, 0.533f, 0, 192, 52},
    {0x59e, 4, 0, 0.799f, 0.434f, 2, 240, 44},
};

static SetPieceParticipantCue D_00C9EBD0[5] __attribute__((aligned(16))) = {
    {0x59a, 4, 0, 0.0f, 0.0f, 0, 0, 0},          {0x59b, 4, 0, 5.584f, 3.654f, -35, 32, 48},
    {0x59c, 4, 0, 6.792f, 2.372f, -28, 96, 56},  {0x59d, 4, 0, -5.432f, 3.142f, 10, 148, 56},
    {0x59e, 4, 0, -8.511f, 3.615f, 18, 180, 76},
};

static SetPieceParticipantCue D_00C9EC40[3] __attribute__((aligned(16))) = {
    {0x59a, 3, 0, 0.0f, 0.0f, 0, 0, 0},
    {0x59b, 3, 0, 0.398f, -0.344f, 0, 36, 88},
    {0x59c, 3, 0, 5.277f, 8.349f, 50, 166, 44},
};

static SetPieceParticipantCue D_00C9EC80[5] __attribute__((aligned(16))) = {
    {0x59a, 2, 0, 0.0f, 0.0f, 0, 0, 0},           {0x59b, 3, 0, 2.873f, 7.5f, -165, 0, 40},
    {0x59c, 2, 0, -6.574f, 6.72f, 90, 26, 54},    {0x59d, 2, 0, 6.57f, 7.893f, -45, 76, 56},
    {0x59e, 2, 0, -4.179f, 21.309f, 150, 76, 78},
};

static SetPieceParticipantCue D_00C9ECF0[5] __attribute__((aligned(16))) = {
    {0x59a, 4, 0, 0.0f, 0.0f, 0, 0, 0},          {0x59b, 3, 0, 14.924f, 10.942f, -20, 200, 52},
    {0x59c, 3, 0, 4.822f, 7.304f, 25, 232, 88},  {0x59d, 3, 0, 10.942f, 4.175f, 5, 300, 96},
    {0x59e, 2, 0, 9.961f, 5.447f, 10, 324, 108},
};

SetPieceParticipantCue *func_00BDB260(PairedContext *ctx) {
    SetPieceParticipantCue *result = 0;
    s32 slot = 0;
    do {
        if (ctx->actor->id == D_00CBD558[slot + 4]) {
            switch (D_00CBCAD1[0]) {
            case 104:
                result = &D_00C9E9F0[slot];
                break;
            case 105:
                result = &D_00C9EA60[slot];
                break;
            case 106:
                result = &D_00C9EAF0[slot];
                break;
            case 107:
                result = &D_00C9EB60[slot];
                break;
            case 108:
                result = &D_00C9EBD0[slot];
                break;
            case 109:
                result = &D_00C9EC40[slot];
                break;
            case 110:
                result = &D_00C9EC80[slot];
                break;
            case 111:
                result = &D_00C9ECF0[slot];
                break;
            default:
                break;
            }
            break;
        }
        slot++;
    } while (slot < 7);
    return result;
}
