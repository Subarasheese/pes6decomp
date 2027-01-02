/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

u8 func_0021EB30(s32);
void func_001A34B0(u8, u8);
s32 func_0021E750(u16);
void func_001A3460(s32, s32, s32);
void func_001A33C0(s32);
void func_001A3340(s32);
s32 func_002D2F90(void);
u16 Pes6Team_ResolveSpecialId(u16);
void func_001A34F0(s32);
extern char Pes6MatchContext[];
extern char D_00591BB2[];
extern char D_00591BB9[];

void func_002D2400(void) {
    u8 p0;
    u8 p1;
    s32 h;
    s32 a;
    s32 home;
    s32 mode;
    s32 ok;

    p0 = func_0021EB30(0);
    p1 = func_0021EB30(1);
    func_001A34B0(p0, p1);
    home = func_0021E750(*(u16 *)Pes6MatchContext);
    func_001A3460(home, func_0021E750(*(u16 *)D_00591BB2), -1);
    a = *(u16 *)D_00591BB2;
    h = *(u16 *)Pes6MatchContext;
    ok = 1;
    if (!*(u8 *)D_00591BB9 || h == 0x35 || a == 0x35 || h == 0x37 || a == 0x37) {
        ok = 0;
    }
    func_001A33C0(ok);
    func_001A3340(0);
    mode = func_002D2F90();
    if (mode == 0xD) {
        if (Pes6Team_ResolveSpecialId(*(u16 *)Pes6MatchContext) == 8) {
            mode = 0x14;
        }
        if (Pes6Team_ResolveSpecialId(*(u16 *)Pes6MatchContext) == 0xF) {
            mode = 0x16;
        }
    }
    func_001A34F0(mode);
}
