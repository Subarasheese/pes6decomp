/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_camera_view.h"
#include "pes6/match_team_pads.h"

extern u8 D_00592810[];
extern void func_00204D90(void);
extern s32 func_002727B0(void);

s32 func_001FDBF0(MatchCameraView *view) {
    s32 count = 0;
    s32 keepCamera = 1;
    s32 player = 0;
    s32 i;
    const TeamPad *pad;
    for (i = 0; i < MATCH_PAD_COUNT; ++i)
        if (D_00592800.slots[i].pad < MATCH_PAD_COUNT)
            ++count;
    for (i = 0, pad = D_00592800.slots; i < MATCH_PAD_COUNT; ++i, ++pad) {
        if (pad->player != 255 && pad->pad != MATCH_PAD_COUNT) {
            player = D_00592810[i * sizeof(TeamPad)];
            break;
        }
    }
    if (count != 1 || !player) {
        D_00592743[0] = 2;
        Pes6OptionData_GetBlock304()->cameraPreset = 2;
        func_00204D90();
        if ((u8)func_002727B0() == 1)
            readStoredView(view);
        keepCamera = 0;
    }
    return keepCamera;
}
