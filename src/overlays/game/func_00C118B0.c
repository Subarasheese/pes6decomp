/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_pitch_grid.h"

extern u32 D_00CB3310[];

static inline f32 clampTo(f32 v, const u32 *max) {
    return v < (f32)*max ? v : (f32)*max;
}

static inline u8 clampCell(f32 v) {
    v = v > 0.0f ? v : 0.0f;
    v = clampTo(v, D_00CB3310);
    return (u8)v;
}

void func_00C118B0(BytePitch *pitch, s32 column, s32 row, f32 v) {
    int valid = pitch && (u32)column < PITCH_COLUMNS;
    if (valid)
        valid = (u32)row < PITCH_ROWS;
    if (valid) {
        pitch->cells[column][row] = clampCell(v);
    }
}
