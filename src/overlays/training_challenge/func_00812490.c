/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/challenge_marker_dispatch.h"

void func_00812490(ChallengePoint *out, struct ChallengeExercise *exercise, s32 difficulty,
                   u32 period, s32 index) {
    ChallengePoint point;

    {
        u8 *memory = (u8 *)&point;
        u32 size = sizeof(point);

        if (memory) {
            while (size) {
                --size;
                *memory++ = 0;
            }
        }
    }
    *out = point;
}
