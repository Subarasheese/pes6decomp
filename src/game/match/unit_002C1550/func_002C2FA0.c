/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_pitch_history.h"
extern MatchEvent *func_00C137D0(s32 index), *func_00C137F0(void);
extern s32 func_00C13230(MatchEvent *event);
extern void *func_001C48E8(void *, s32, u32);

void func_002C2FA0(s32 unused, const PitchUpdate *tick) {
    PitchCounts counts;
    PitchWeights weights;
    if (tick->minute == 0)
        func_001C48E8(&D_005E3420, 0, sizeof(D_005E3420));
    if ((tick->minute & 127) % 3 == 0) {
        MatchEvent *first = func_00C137D0(D_005E3420.lastRecord);
        MatchEvent *last = func_00C137F0();
        s32 side, x, z;
        for (side = 0; side < 2; ++side) {
            func_002C3580(weights, first, last, (u8)side);
            func_002C3260(counts, first, last, (u8)side, 255);
            for (x = 0; x < PITCH_COLUMNS; ++x) {
                for (z = 0; z < PITCH_ROWS; ++z) {
                    s32 sum;
                    D_005E3420.weights[side][x][z] += weights[x][z];
                    sum = D_005E3420.counts[side][x][z] + counts[x][z];
                    D_005E3420.counts[side][x][z] = sum < 255 ? sum : 255;
                }
            }
        }
        D_005E3420.lastRecord = func_00C13230(last);
    }
}
