/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_camera_playback.h"

extern u8 D_00592740[];
extern u16 D_003EA8C4;
extern u32 func_00BF6260(void), func_00BF6270(void);
extern s32 func_00C97870(void);
extern void func_002A93D0(s32 mode, f32 weight, f32 other);

void func_00C96390(void) {
    s32 presets[5] = {12, 19, 0, 2, 3};
    s32 preset;
    D_003EA8C4 = 0;
    if (func_00BBB8C0(100) < 50) {
        if (func_00BBB8C0(100) <= 70)
            preset = presets[func_00BBB8C0(5)];
        else
            preset = func_00C97870();
        func_00BBC510((u8)func_00BF6270(), 29, preset, (f32)(func_00BBB8C0(1500) + 1000), 6.0f);
        D_00592740[0] = 14;
    } else {
        if (func_00BBB8C0(100) <= 70)
            preset = presets[func_00BBB8C0(5)];
        else
            preset = func_00C97870();
        func_00BBC510((u8)func_00BF6260(), 29, preset, (f32)(func_00BBB8C0(800) + 1000), 6.0f);
        func_002A93D0(3, 0.7f, 0.0f);
        D_00592740[0] = 15;
    }
}
