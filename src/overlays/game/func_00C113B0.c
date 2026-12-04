/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_pitch_grid.h"

extern u32 D_00CB3318[];

static inline void putCell(PackedPitch *pitch, s32 column, s32 row, u8 count) {
    u8 *cell = &pitch->pairs[column][row / 2];
    s32 shift = 4 * (row & 1);
    u8 existing = *cell;
    u8 newValue = count & 15;
    *cell = (existing & (15 << shift)) | (newValue << (4 - shift));
}

void func_00C113B0(PackedPitch *pitch, s32 column, s32 row, f32 value) {
    s32 valid = pitch && (u32)column < PITCH_COLUMNS;
    if (valid)
        valid = (u32)row < PITCH_ROWS;
    if (valid) {
        u32 count = (u32)value < D_00CB3318[0] ? (u32)value : D_00CB3318[0];
        putCell(pitch, column, row, count);
    }
}
