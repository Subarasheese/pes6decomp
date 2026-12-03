/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_camera_playback.h"

extern s32 D_003E9890;
extern f32 D_00520590[], D_00520594[], D_00520598[], D_0052059C[];

void func_001A5620(const MatchPosition *eye) {
    f32 z = eye->z;
    f32 y = eye->y;
    f32 x = eye->x;

    D_003E9890 = 0;
    D_00520590[0] = x;
    D_00520594[0] = y;
    D_00520598[0] = z;
    D_0052059C[0] = 1.0f;
}
