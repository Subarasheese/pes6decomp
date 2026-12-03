/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_camera_playback.h"

extern f32 D_005205A0[], D_005205A4[], D_005205A8[];

void func_001A54F0(MatchPosition *target) {
    target->x = D_005205A0[0];
    target->y = D_005205A4[0];
    target->z = D_005205A8[0];
}
