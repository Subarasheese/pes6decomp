/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_camera_playback.h"

extern s32 D_003E9890;
extern f32 D_005205A0[], D_005205A4[], D_005205A8[], D_005205AC[];

void func_001A5550(const MatchPosition *target) {
    f32 z = target->z;
    f32 y = target->y;
    f32 x = target->x;

    D_003E9890 = 0;
    D_005205A0[0] = x;
    D_005205A4[0] = y;
    D_005205A8[0] = z;
    D_005205AC[0] = 1.0f;
}
