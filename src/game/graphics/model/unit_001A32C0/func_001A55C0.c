/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_camera_playback.h"

extern f32 D_00520590[], D_00520594[], D_00520598[];

void func_001A55C0(MatchPosition *eye) {
    eye->x = D_00520590[0];
    eye->y = D_00520594[0];
    eye->z = D_00520598[0];
}
