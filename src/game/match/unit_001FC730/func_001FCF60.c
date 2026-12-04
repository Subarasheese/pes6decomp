/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_camera_view.h"

extern u8 D_00591E57[];
extern s16 D_0059274C[];
extern s32 D_0059273C[], D_003E999C;

void func_001FCF60(void) {
    MatchCameraView view;
    MatchPosition eye;
    MatchPosition target;
    const MatchCameraRig *rig;
    func_001A55C0(&eye);
    copyPosition(&view.eye, &eye);
    func_001A54F0(&target);
    copyPosition(&view.target, &target);
    rig = &D_003A89F0[D_00592743[0]];
    if (!Pes6MatchPlayer_Get(D_00591E57[0])->side)
        D_0059274C[0] = rig->direction;
    else
        D_0059274C[0] = -rig->direction;
    D_0059273C[0] = 0;
    D_003E999C = 1;
    func_001FDF00(&view);
    copyPosition(&eye, &view.eye);
    copyPosition(&target, &view.target);
    func_001A5620(&eye);
    func_001A5550(&target);
}
