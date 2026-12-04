/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_camera_playback.h"
#include "pes6/match_squad_field.h"
#include "pes6/match_cue_script.h"

extern u8 D_00592740[], D_00CBBDF8[];
extern u32 D_00591E14[];
extern const CueTrack D_003B91B0[];
extern void func_002BB870(u8 actor, s8 weight), func_002BB820(s32 actor, s32 cue);
extern void func_002BB7F0(s32 weight, s32 mode), func_002BB8F0(f32 value);
extern void func_002BBF20(const CueTrack *track), func_002BC2B0(void), func_002BC000(void);
extern void func_002A92A0(f32 x, f32 y, f32 z), func_001A56D0(f32 nearPlane, f32 farPlane);
static inline s32 eligibleActor(s32 actor) {
    const Pes6MatchPlayer *player = &Pes6MatchPlayers[actor];
    return D_00592A54[player->team][player->slot].value;
}

void func_00C98E00(void) {
    s32 actor;
    switch (D_00592740[0]) {
    case 0:
        func_002BC2B0();
        func_002BB8F0(30.0f);
        if (D_00CBBDF8[0] == 1)
            D_00591E14[0] = D_00591BE4[0] * 30;
        else if (D_00CBBDF8[0] == 2)
            D_00591E14[0] = D_00591BE4[0] * 30;
        /* func_00BBB8C0(1000) returns 0..999, so the three cases cover every draw. */
        switch (func_00BBB8C0(1000) % 3) {
        case 0:
            if (eligibleActor(8))
                actor = 8;
            else
                actor = 1;
            break;
        case 1:
            if (eligibleActor(9))
                actor = 9;
            else
                actor = 1;
            break;
        case 2:
            if (eligibleActor(10))
                actor = 10;
            else
                actor = 1;
            break;
        }
        func_002BB870(actor, 50);
        func_002BB820((u8)actor, 0x1d);
        func_002BB7F0(100, 0);
        func_002BBF20(D_003B91B0);
        ++D_00592740[0];
        /* fall through */
    case 1:
        if (D_00591E14[0] >= (u32)(D_00591BE4[0] * 15)) {
            /* func_00BBB8C0(1000) returns 0..999, so the three cases cover every draw. */
            switch (func_00BBB8C0(1000) % 3) {
            case 0:
                if (eligibleActor(19))
                    actor = 19;
                else
                    actor = 12;
                break;
            case 1:
                if (eligibleActor(20))
                    actor = 20;
                else
                    actor = 12;
                break;
            case 2:
                if (eligibleActor(21))
                    actor = 21;
                else
                    actor = 12;
                break;
            }
            func_002BB870(actor, 50);
            func_002BB820((u8)actor, 0x1d);
            func_002BB7F0(100, 0);
            func_002BBF20(D_003B91B0);
            ++D_00592740[0];
        }
        func_002BC000();
        break;
    case 2:
        if (D_00591E14[0] >= (u32)(D_00591BE4[0] * 30)) {
            func_00BBC510(28, 29, 12, 0.0f, 30.0f);
            func_002A92A0(-4352.0f, 0.0f, 0.0f);
            func_002A8C00(0.0f);
            func_002A8830(0);
            func_002A9210(0.0f);
            func_002A9200(0.0f);
            func_002A91F0(0.0f);
            func_001A56D0(50.0f, 16000.0f);
            ++D_00592740[0];
        }
        func_002BC000();
        break;
    case 3:
        func_002BC000();
        break;
    }
}
