/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_timed_panel.h"

extern void func_00C943C0(u32 mode);

void func_00C7CF60(void)
{
    s32 mode = func_002D5410();
    func_001C48E8(&D_00CCBFA0[0], 0, sizeof(MatchStatusNotice));
    D_00CCBFA0[0].savedState = 7;
    D_003EA860 = &D_00CCBFA0[0];
    func_00C943C0(mode);
    D_00CCBFA0[0].groups = func_00C943D0();
    if (!D_00CCBFA0[0].flags.allocated) {
        s32 resource, alpha;
        s32 *groups;
        D_00CCBFA0[0].opacity = 255;
        resource = func_00C86050();
        groups = D_00CCBFA0[0].groups;
        D_00CCBFA0[0].layout = func_002F9390(resource, *groups);
        func_002F9120(D_00CCBFA0[0].layout, groups, resource);
        func_001D7960((void *)func_002F9370(D_00CCBFA0[0].layout), 2);
        func_001D7D60((void *)func_002F9370(D_00CCBFA0[0].layout), 0);
        alpha = D_00CCBFA0[0].opacity * 255 / 256;
        func_001D78B0((void *)func_002F9370(D_00CCBFA0[0].layout), (u8)alpha);
        D_00CCBFA0[0].flags.allocated = 1;
    }
    if (D_00CCBFA0[0].flags.allocated)
        func_001D7D60((void *)func_002F9370(D_00CCBFA0[0].layout), 0);
    func_00C88EC0(0x0c, func_00C7CF30, func_00C7CEC0);
    func_00C88DD0(0x0c, func_00C7CE30, func_00C7CDA0);
}
