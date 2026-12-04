/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_event_camera.h"
#include "pes6/match_cue_script.h"

extern u16 D_003EA8C4, D_00CBCB34[];
extern u8 D_00CBCB37[];
extern u32 D_00591E14[], D_008B145C[];
extern const CueTrack D_003B91B0[], D_003B92B0[];
extern s32 func_002DCA30(void), func_00BBB9F0(void), func_002BB6E0(void), func_00C01090(s32 type);
extern u16 func_002A8780(void);
extern u8 func_002A9460(void);
extern f32 func_002A8930(void);
extern u32 func_00BF6260(void);
extern void func_00BBB960(u32 seed), func_002BB840(s32 value), func_002BB8E0(f32 value);
extern void func_002BB820(s32 actor, s32 cue), func_002BB870(u8 actor, s8 weight);
extern void func_002BBF20(const CueTrack *track), func_002BC000(void);
extern void func_00C95E40(void), func_00C95F80(void), func_00C96050(void), func_00C96160(void);
extern void func_00C96390(void), func_00C96520(void);
extern s32 func_00C97870(void);

static inline s32 keepCameraPreset(u16 preset) {
    switch (preset) {
    case 12:
    case 19:
    case 0:
    case 2:
    case 3:
        return 0;
    default:
        return 1;
    }
}

static inline Pes6MatchPlayer *otherCameraEventActor(void) {
    s32 index;
    if (func_00BF6260() != 255)
        index = (s32)func_00BF6260() % 23;
    else
        index = 1;
    return &Pes6MatchPlayers[index];
}

static inline void pairCameraActors(u8 actor, s32 playerWeight, s32 ballWeight) {
    func_002BB870(actor, playerWeight);
    func_002BB870(0, ballWeight);
    func_002BB840(0);
}

static inline void playActorVariation(u8 actor, s32 first) {
    func_00BBBF40(actor, (u8)(func_00BBB8C0(2) + first));
}

void func_00C969C0(void) {
    if (func_002DCA30())
        func_00BBB960(D_008B145C[0]);

    switch (D_00592740[0]) {
    case 0:
        func_00C96520();
        break;
    case 1:
        if (((D_00CBCB34[0] & 0x100) || (D_00CBCB34[0] & 0x200)) && func_00BBB8C0(100) < 50) {
            func_002BB870(0, 80);
            func_002BB870((u8)func_00BF6270(), 65);
            func_002BB820(0, (u8)func_00BF6270());
            func_002BB840(0);
        } else {
            func_002BB870((u8)func_00BF6270(), 80);
            func_002BB870(0, 60);
            func_002BB820((u8)func_00BF6270(), 0);
            func_002BB840(0);
        }
        func_002BBF20(D_003B92B0);
        D_00592740[0] = 2;
        break;
    case 2:
        if ((D_00CBCB34[0] & 0x40) && !((D_00CBCB34[0] & 0x100) || (D_00CBCB34[0] & 0x200)))
            break;
        if ((D_00CBCB34[0] & 0x40) && func_00BBB8C0(100) <= 70)
            break;
        if ((D_00CBCB34[0] & 0x40) && ((D_00CBCB34[0] & 0x100) || (D_00CBCB34[0] & 0x200))) {
            if (!keepCameraPreset(func_002A8780())) {
                s32 preset = func_00C97870();
                func_00BBC510(0, 29, preset, (f32)(func_00BBB8C0(800) + 800), 6.0f);
            }
            D_00592740[0] = 25;
        }
        break;
    case 3:
        ++D_003EA8C4;
        break;
    case 4:
        D_003EA8C4 = 0;
        if (((D_00CBCB34[0] & 0x100) || (D_00CBCB34[0] & 0x200)) && func_00BBB8C0(100) < 50)
            pairCameraActors((u8)func_00BF6270(), 60, 80);
        else
            pairCameraActors((u8)func_00BF6270(), 65, 60);
        func_002BB820((u8)func_00BF6270(), 0);
        func_002BBF20(D_003B92B0);
        D_00592740[0] = 5;
        break;
    case 5:
        /* The retail camera consumes this draw even though the state stays the same. */
        if (D_00CBCB34[0] & 0x40)
            func_00BBB8C0(100);
        break;
    case 6:
        if (((D_00CBCB34[0] & 0x100) || (D_00CBCB34[0] & 0x200)) && func_00BBB8C0(100) < 50)
            pairCameraActors((u8)func_00BF6270(), 70, 95);
        else
            pairCameraActors((u8)func_00BF6270(), 85, 60);
        func_002BB820((u8)func_00BF6270(), 0);
        func_002BBF20(D_003B92B0);
        D_00592740[0] = 5;
        break;
    case 7:
        break;
    case 8:
        if (D_00CBCB37[0] == 9)
            playActorVariation(0, 39);
        else if (D_00CBCB34[0] & 0x400)
            func_00BBBF40(0, 42);
        else
            func_00BBBF40(0, 41);
        D_00592740[0] = 25;
        break;
    case 9:
        if (func_00C01090(11) || func_00C01090(12))
            playActorVariation(0, 25);
        else
            playActorVariation((u8)func_00BF6270(), 23);
        D_00592740[0] = 25;
        break;
    case 10:
        if (func_00BBB8C0(10) < 5) {
            func_002BB870(0, 45);
            func_002BB870((u8)func_00BF6270(), 55);
            func_002BB820(0, (u8)func_00BF6270());
        } else {
            func_002BB870(0, 45);
            func_002BB870((u8)func_00BF6260(), 55);
            func_002BB820(0, (u8)func_00BF6260());
        }
        func_002BB8E0(3.0f);
        func_002BBF20(D_003B92B0);
        D_00592740[0] = 11;
        break;
    case 11:
        ++D_003EA8C4;
        if (func_00BBB9F0() && func_002BB6E0()) {
            if (func_002A9460() != func_00BF6270())
                D_00592740[0] = 6;
            else
                D_00592740[0] = 25;
        }
        break;
    case 12:
        if (D_00CBCB37[0] == 21)
            playActorVariation((u8)func_00BF6270(), 37);
        else if (D_00CBCB37[0] == 22)
            playActorVariation((u8)func_00BF6270(), 17);
        else
            playActorVariation((u8)func_00BF6270(), 21);
        D_00592740[0] = 25;
        break;
    case 13:
        func_00C96390();
        break;
    case 14:
        func_00C96160();
        break;
    case 15:
        ++D_003EA8C4;
        if (D_003EA8C4 == D_00591BE4[0] * 2 && func_00BBB8C0(10) < 5) {
            if (D_00CBCB37[0] != 32)
                D_00591E14[0] -= 1.5f * D_00591BE4[0];
            D_00592740[0] = 6;
        } else if (D_003EA8C4 >= D_00591BE4[0] * 2) {
            if (func_002A8930() >= 1500.0f)
                func_002A9470((u8)func_00BF6270());
            if (func_002A8930() <= 2300.0f)
                func_002A8940(func_002A8930() + 5.0f);
        }
        break;
    case 16:
        if (D_00CBCB37[0] == 32)
            playActorVariation((u8)func_00BF6270(), 35);
        else if (D_00CBCB37[0] == 33)
            playActorVariation((u8)func_00BF6270(), 1);
        else
            playActorVariation((u8)func_00BF6270(), 3);
        D_00592740[0] = 25;
        break;
    case 17:
        func_00C96050();
        break;
    case 18:
        ++D_003EA8C4;
        if (D_003EA8C4 == D_00591BE4[0] * 3 && func_00BBB8C0(10) < 5)
            D_00592740[0] = 6;
        break;
    case 19:
        /* Both actor lookups run before the cue director advances. */
        cameraEventActor();
        otherCameraEventActor();
        break;
    case 20:
        func_00C95F80();
        break;
    case 21:
        if (!(D_00CBCB34[0] & 0x80)) {
            func_002BB870(0, 65);
            func_002BB870((u8)func_00BF6270(), 75);
            func_002BB8E0(2.5f);
        } else {
            func_002BB870(0, 65);
            func_002BB870((u8)func_00BF6270(), 80);
            func_002BB8E0(4.0f);
        }
        func_002BB820(0, (u8)func_00BF6270());
        func_002BB840(0);
        func_002BBF20(D_003B92B0);
        D_003EA8C4 = 0;
        D_00592740[0] = 22;
        break;
    case 22:
        func_00C95E40();
        break;
    case 23:
        D_003EA8C4 = 0;
        func_002BB870(0, 25);
        func_002BB870((u8)func_00BF6270(), 20);
        if (func_00BBB8C0(10) < 5)
            func_002BB8E0(2.0f);
        else
            func_002BB8E0(8.0f);
        func_002BB820(0, (u8)func_00BF6270());
        func_002BB840(0);
        func_002BBF20(D_003B92B0);
        D_00592740[0] = 24;
        break;
    case 24:
        ++D_003EA8C4;
        if (func_00BBB9F0() && func_002BB6E0()) {
            func_002BB870((u8)func_00BF6270(), 90);
            func_002BB820((u8)func_00BF6270(), 29);
            func_002BB8E0(6.0f);
            func_002BBF20(D_003B91B0);
            D_00592740[0] = 25;
        }
        break;
    case 25:
        break;
    }

    if (D_00592740[0])
        func_002BC000();
}
