/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_timed_panel.h"

extern void func_00C943F0(u32 mode);

void func_00C7BAD0(void)
{
    s32 mode = func_002D5410();
    func_001C48E8(&D_00CCBF20[0], 0, sizeof(TimedMatchNotice));
    D_003EA854 = &D_00CCBF20[0];
    func_00C943F0(mode);
    D_00CCBF20[0].groups = func_00C94400();
    if (!D_00CCBF20[0].flags.allocated) {
        s32 resource;
        s32 *groups;
        D_00CCBF20[0].opacity = 255;
        resource = func_00C86050();
        groups = D_00CCBF20[0].groups;
        D_00CCBF20[0].layout = func_002F9390(resource, *groups);
        func_002F9120(D_00CCBF20[0].layout, groups, resource);
        func_001D7960((void *)func_002F9370(D_00CCBF20[0].layout), 2);
        func_001D7D60((void *)func_002F9370(D_00CCBF20[0].layout), 0);
        setMatchNoticeAlpha((void *)func_002F9370(D_00CCBF20[0].layout),
                            D_00CCBF20[0].opacity * 255 / 256);
        D_00CCBF20[0].flags.allocated = 1;
    }
    if (D_00CCBF20[0].flags.allocated)
        func_001D7D60((void *)func_002F9370(D_00CCBF20[0].layout), 0);
    func_00C88EC0(0x11, func_00C7BAA0, func_00C7BA30);
    func_00C88DD0(0x11, func_00C7B9A0, func_00C7B910);
}
