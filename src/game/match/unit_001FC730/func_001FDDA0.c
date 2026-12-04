/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_camera_view.h"
#include "pes6/match_team_pads.h"

extern u8 D_00592810[];
extern void func_00204D90(void);
extern s32 func_002727B0(void);

void func_001FDDA0(MatchCameraView *view, s16 zoom) {
    u8 selected = 0;
    s32 i = 0;
    s32 pad = D_00592750[0];
    do {
        if (pad == D_00592800.slots[(u8)i].pad) {
            selected = (u8)i;
            if (D_00592810[(u8)i * sizeof(TeamPad)] == 255) {
                D_00592750[0] = MATCH_PAD_COUNT;
                Pes6OptionData_GetBlock304()->cameraPad = MATCH_PAD_COUNT;
                if ((u8)func_002727B0() != 1)
                    func_00204D90();
                return;
            }
            break;
        }
        i = (u8)(i + 1);
    } while (i < MATCH_PAD_COUNT);
    if ((u8)i == MATCH_PAD_COUNT && (u8)selected == 0) {
        D_00592750[0] = MATCH_PAD_COUNT;
        Pes6OptionData_GetBlock304()->cameraPad = MATCH_PAD_COUNT;
        func_00204D90();
        return;
    }
    func_001FFDB0(Pes6MatchPlayer_Get(D_00592810[(u8)selected * sizeof(TeamPad)]), view, zoom);
}
