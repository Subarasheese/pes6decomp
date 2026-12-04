/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_camera_playback.h"

extern u8 D_00592740[], D_00CBBE00[], D_00CBBE04[], D_00CBBE05[], D_00CBBE07[], D_00591BCE[];
extern s8 D_0059274E[];
extern s16 D_00592746[];
extern u16 D_0059274A[];
extern u32 D_00591E14[];
extern s32 func_00BBB990(s32 angle, s32 scale), func_00BBB9C0(s32 angle, s32 scale);
extern s32 func_001A5F20(s32 index), func_00208210(s32 id);
extern u8 Pes6MatchFlow_GetState(s32 category);
extern void func_001A55F0(f32 x, f32 y, f32 z), func_001A5670(f32 value);
extern void func_00129E70(f32 nearPlane), func_00129E50(f32 farPlane), func_002BC000(void);
extern void func_00C988A0(void), func_00C97F20(void), func_00C97D60(void);

void func_00C98A70(void) {
    switch (D_00592740[0]) {
    case 0: {
        MatchPosition target;
        s16 distance;
        D_00592746[0] = 0x1400;
        D_0059274A[0] = 0;
        D_0059274E[0] = 1;
        target.x = -10649.0f;
        target.y = -240.0f;
        target.z = 0.0f;
        func_001A5550(&target);
        distance = D_00592746[0];
        func_001A55F0(target.x + func_00BBB990(D_0059274A[0], distance),
                      -768 - (distance - 0x1400) / 4,
                      target.z + func_00BBB9C0(D_0059274A[0], distance));
        func_001A5670(1430.0f);
        func_00C988A0();
        break;
    }
    case 1: {
        MatchPosition target;
        Pes6MatchPlayer *player;
        func_001A54F0(&target);
        if (D_00CBBE00[0] == 1)
            player = Pes6MatchPlayer_Get(D_00CBBE04[0]);
        else
            player = Pes6MatchPlayer_Get(D_00CBBE05[0]);
        target.x += (player->x - target.x) / 30.0f;
        target.y = -240.0f;
        target.z += (player->z - target.z) / 30.0f;
        func_001A5550(&target);
        if (D_00CBBE07[0] == 1) {
            if (func_00208210(func_001A5F20(5)) == 0xb3 ||
                func_00208210(func_001A5F20(5)) == 0xb4 || func_00208210(func_001A5F20(5)) == 0xb5)
                func_00C97D60();
            else
                func_00C97F20();
        }
        break;
    }
    case 2:
        func_002A6B20();
        if (D_00591E14[0] == 0 || (D_00591BCE[0] == 1 && D_00591E14[0] == 1)) {
            if ((u8)Pes6MatchFlow_GetState(2) == 10)
                func_00C97D60();
        }
        break;
    case 3:
        func_002BC000();
        if ((u8)Pes6MatchFlow_GetState(2) == 6 || (u8)Pes6MatchFlow_GetState(2) == 5 ||
            (u8)Pes6MatchFlow_GetState(2) == 8) {
            func_002A96D0();
            func_00129E70(50.0f);
            func_00129E50(16000.0f);
            D_00592740[0] = 0;
        }
        break;
    }
}
