/* compiler: mwcc-3.0.1b151 */
#pragma opt_optimizecontrolflow off
#include "pes6/match_camera_playback.h"

extern void func_001A5670(f32);
extern f32 func_001A5660(void);
extern f32 func_001A4890(void);
extern void func_001A4210(void *, f32, void *, f32, s32, s32, s32);
extern void func_001A48A0(f32);
extern void func_0029AF00(void);
extern void func_0029C7C0(void);
extern void func_0029D030(void);
extern void func_002A06E0(void);
extern s32 func_002A6E90(void);
extern f32 *D_003E74CC;
extern s32 D_005E19A0[];
extern void (*D_005E19A4[])(void);
extern f32 D_005E1D20[];
extern f32 D_005E2300[], D_005E2304[], D_005E2308[];
extern f32 D_005E2310[], D_005E2314[], D_005E2318[];
extern f32 D_005E2320[];
extern f32 D_005E2324[];
extern char D_005E2330[];
extern f32 D_005E2460[];

u8 func_002A6B20(void) {
    MatchPosition position;
    u8 result;
    s32 flags;
    void (*callback)(void);

    result = 0xFF;
    func_001A54F0(&position);
    D_005E2300[0] = position.x;
    D_005E2304[0] = position.y;
    D_005E2308[0] = position.z;
    func_001A55C0(&position);
    D_005E2310[0] = position.x;
    D_005E2314[0] = position.y;
    D_005E2318[0] = position.z;
    D_005E2324[0] = func_001A5660();
    D_005E2320[0] = 57.295776f * func_001A4890();
    if (func_002A6E90() != 0) {
        result = 1;
    }
    func_002A06E0();
    func_0029D030();
    func_0029C7C0();
    func_0029AF00();
    callback = D_005E19A4[0];
    if (callback != 0) {
        callback();
    }
    D_005E1D20[0] += *D_003E74CC;
    position.x = D_005E2300[0];
    position.y = D_005E2304[0];
    position.z = D_005E2308[0];
    func_001A5550(&position);
    position.x = D_005E2310[0];
    position.y = D_005E2314[0];
    position.z = D_005E2318[0];
    func_001A5620(&position);
    func_001A5670(D_005E2324[0]);
    func_001A48A0(0.017453292f * D_005E2320[0]);
    flags = D_005E19A0[0];
    if ((flags & 0x100) && (flags & 0x800)) {
        func_001A4210(D_005E2330, 1.0f, 0, D_005E2460[0], 1, 1, 7);
        D_005E2460[0] += *D_003E74CC;
    }
    if (result == 0xFF) {
        result = 0;
    }
    return result;
}
