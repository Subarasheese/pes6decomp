/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/match_team_resource_slots.h"
extern void *func_001E6E10(s32 textureKey);
extern s32 func_001E9090(s32 textureKey, s32 entry);
extern s32 func_00209C60(s32 handle, s32 mode);
extern void func_0020A380(s32 handle, s32 kind, s32 team);
extern s32 D_0065D408[];

s32 func_0063A3B0(s32 target, u16 team, s32 mode, s32 kind) {
    s32 result = (s32)func_001E6E10(target);
    if (!result) {
        func_00209C60(D_0065D408[0], mode);
        func_0020A4B0((MenuTree *)D_0065D408[0], kind, team);
        func_00209C60(D_0065D408[0], mode);
        result = func_001E9090(func_00209D90((MenuTree *)D_0065D408[0], kind, team, 0), target);
        func_00209C60(D_0065D408[0], mode);
        func_0020A380(D_0065D408[0], kind, team);
    }
    return result;
}
