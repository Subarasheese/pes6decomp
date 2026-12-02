/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_timed_cue.h"

extern void func_0019DF40(u8 count), func_0019DD80(u32 slot, s32 resource),
    func_0019DDD0(u8 opacity), func_0019DDF0(s32 slot, const f32 *bounds), func_001864E0(s32 flags);
extern s32 func_0020B690(s32 slot);
extern f32 D_00CA8AB0[], D_00CA8AC0[];
extern s32 D_003E7AE4;

s32 func_00C93340(void)
{
    s32 done = 0, phase = D_00CCD8F0[0].phase;
    switch (phase) {
    case 0:
        {
            s16 *fade = D_00CCD8F0[0].fade;
            func_002D5980(fade, 0);
            func_002D5960(fade, 0);
        }
        func_002D5630(&D_00CCD8F0[0].timer, 0);
        phase++;
        /* fall through */
    case 1:
        func_0019DF40(2);
        func_0019DD80(0, func_0020B690(0));
        func_0019DD80(1, func_0020B690(1));
        func_0019DDD0(0);
        func_0019DDF0(0, D_00CA8AB0);
        func_0019DDF0(1, D_00CA8AC0);
        func_001864E0(0x8000);
        {
            s16 *fade = D_00CCD8F0[0].fade;
            func_002D5980(fade, D_003E7AE4);
            func_002D5960(fade, 16);
        }
        D_00CCD8F0[0].active = 1;
        phase++;
        /* fall through */
    case 2:
        if (!func_002D5870(D_00CCD8F0[0].fade) || D_00CCD8F0[0].stopping)
            phase++;
        break;
    case 3:
        if (func_002D55B0(&D_00CCD8F0[0].timer) || D_00CCD8F0[0].stopping)
            phase++;
        break;
    case 4:
        {
            s16 *fade = D_00CCD8F0[0].fade;
            func_002D5980(fade, 0);
            func_002D5960(fade, 40);
        }
        phase++;
        break;
    case 5:
        if (!func_002D5870(D_00CCD8F0[0].fade)) {
            phase++;
            D_00CCD8F0[0].active = 0;
        }
        break;
    default:
        done = 1;
        break;
    }
    if (D_00CCD8F0[0].active)
        func_0019DDD0((u8)func_002D58A0(D_00CCD8F0[0].fade));
    D_00CCD8F0[0].phase = phase;
    return done;
}
