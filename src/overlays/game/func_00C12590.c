/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_pitch_grid.h"

typedef void *(*SelectPitchGrid)(MatchPitchContext *, u8 team, u8 slot, u8 period);
typedef void (*RecordPitchPosition)(void *field, f32 x, f32 z);
extern SelectPitchGrid D_00CB3330[PITCH_VIEW_KINDS];
extern RecordPitchPosition D_00CB3350[PITCH_VIEW_KINDS];

typedef struct {
    s32 kind;
    u8 period, reserved05[3];
    f32 x, z;
    u8 team, slot, lineupIndex;
    s8 direction;
    s32 flagged;
} PitchEvent;

void func_00C12590(const PitchEvent *event) {
    MatchPitchContext *ctx = &D_00CBDED0;
    s32 valid = 0;
    if (event && (event->kind == 0 || event->kind == 1 || event->kind == 4)) {
        valid = (u32)event->period < PITCH_PERIODS;
        if (valid)
            valid = event->team < PITCH_SIDES;
        if (valid)
            valid = event->slot < 32;
        if (valid)
            valid = event->lineupIndex < PITCH_PLAYERS;
    }
    if (valid) {
        void *field = D_00CB3330[event->kind](ctx, event->team, event->slot, event->period);
        D_00CB3350[event->kind](field, (f32)event->direction * event->x,
                                (f32)event->direction * event->z);
        switch (event->kind) {
        case 4:
            ctx->sideTotals[event->team]++;
            if (event->flagged)
                ctx->flaggedTotals[event->team]++;
            break;
        case 1:
            ctx->counts[event->team][event->lineupIndex]++;
            break;
        }
    }
}
