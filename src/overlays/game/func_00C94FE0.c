/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_player.h"

extern void func_009B4450(u32 arg);
extern void func_00182B30(s32 arg);
extern void func_002727C0(s32 arg);
extern void func_002D86A0(void);
extern void func_00209A00(Pes6PlayerInfo *info, s32 a, s32 b);
extern void func_00207360(Pes6PlayerInfo *info);
extern void func_001AAF40(Pes6PlayerFieldState *state, s32 arg);
extern void func_001AFD70(Pes6PlayerFieldState *state);
extern char D_00591DB4[];
extern char D_00591DCF[];
extern char D_00591F14[];
extern char D_00CCD964[];
extern char D_00CCD971[];

void func_00C94FE0(void) {
    s32 i;

    *(u8 *)D_00591DCF = 1;
    func_009B4450(0);
    *(u8 *)D_00591DB4 = 0;
    *(u8 *)D_00591F14 = 0;
    func_00182B30(1);
    switch (*(s32 *)D_00CCD964) {
    case 0:
        func_002727C0(9);
        func_002D86A0();
        break;
    default:
        *(u8 *)D_00CCD971 |= 1;
        break;
    }
    for (i = 0; i < 23; i++) {
        Pes6MatchPlayer *p = Pes6MatchPlayer_Get(i);
        func_00209A00(p->info, 0, 0);
        func_00207360(p->info);
        if (p->info->active != 0) {
            func_001AAF40(p->info->fieldState, 0);
            func_001AFD70(p->info->fieldState);
        }
    }
}
