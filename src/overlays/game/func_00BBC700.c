/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_camera_playback.h"

extern f32 func_001A5660(void);
extern void func_001A5670(f32 lens);
extern MatchPosition D_005E24C0[], D_005E24CC[];

void func_00BBC700(const MatchPosition *newEye, const MatchPosition *newTarget, s32 duration,
                   f32 parameter) {
    MatchPosition eye, target;
    MatchPosition savedEye, savedTarget;
    f32 lens;
    eye = *newEye;
    target = *newTarget;
    func_001A55C0(&savedEye);
    func_001A54F0(&savedTarget);
    lens = func_001A5660();
    resetMatchCamera();
    func_002A96D0();
    func_001A5620(&savedEye);
    func_001A5550(&savedTarget);
    func_001A5670(lens);
    D_005E24B0.mode = 1;
    D_005E24C0[0] = eye;
    D_005E24CC[0] = target;
    D_005E24B0.parameter = parameter;
    D_005E24B0.duration = (f32)duration;
}
