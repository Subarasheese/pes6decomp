/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/match_camera_view.h"
#include "pes6/match_replay.h"

void func_001FFDB0(Pes6MatchPlayer *player, MatchCameraView *view, s16 zoom) {
    ReplayActorPosition position;
    MatchPosition eye;
    MatchPosition target;
    MatchCameraRig *rig;
    f32 x, z;
    func_00270530(player, &position);
    rig = &D_003A89F0[D_00592743[0]];
    func_001A55C0(&eye);
    func_001A54F0(&target);
    x = position.x;
    z = position.z;
    if ((f32)(rig->halfWidth) < x)
        x = (f32)(rig->halfWidth);
    if (x < (f32)(-rig->halfWidth))
        x = (f32)(-rig->halfWidth);
    if ((f32)(rig->maxZ) < z)
        z = (f32)(rig->maxZ);
    if (z < (f32)(rig->minZ))
        z = (f32)(rig->minZ);
    /* The selected preset controls which parts of the view follow the player. */
    switch (D_00592743[0]) {
    case 6:
    case 7:
        view->target.x = x;
        view->target.y = rig->targetHeight;
        view->target.z = z;
        break;
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 8: {
        f32 scaled = 128.0f * x;
        view->target.x = x;
        view->target.y = rig->targetHeight;
        view->target.z = z;
        view->eye.x = scaled / (rig->zoomBase + zoom);
        view->eye.y = rig->eyeHeight;
        view->eye.z = z + rig->eyeOffsetZ;
        D_0059274A[0] = 0x4000;
        break;
    }
    case 9:
    case 10:
    case 11:
        D_0059274A[0] = 0;
        view->target.x = x;
        view->target.y = 0;
        view->target.z = z;
        view->eye.x = x + rig->eyeOffsetX;
        view->eye.y = rig->eyeHeight;
        view->eye.z = z;
        break;
    case 12:
        break;
    }
}
