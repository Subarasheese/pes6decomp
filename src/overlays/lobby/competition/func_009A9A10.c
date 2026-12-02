/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/lobby_convention_team_select.h"
#include "pes6/lobby_allocation.h"
#include "pes6/match_setup_resources.h"

extern ConventionTeamSelect *D_00A7DBB0[];
extern u8 D_00A7DBB8[], D_00A7DBC0[];
extern s32 func_008187D0(void), func_00819370(u32 message, s32 options), func_008214E0(void),
    func_00821570(void), func_0082B6B0(void), func_00832280(void), func_0093D690(void);
extern void func_00815100(const char *name), func_00817C00(void), func_0099B7D0(s32 group),
    func_0099B800(s32 group), func_0099BC80(u32 id), func_0099BDC0(u32 id);

const char D_00A02920[] = "ON_View_Convention_Tselect_Main";

static inline s32 teamSelectNetworkState(ConventionTeamSelect *screen)
{
    if (!screen)
        return 0;
    if (func_00832280() == 1) {
        func_00817C00();
        return 3;
    }
    if (func_0082B6B0() == 1) {
        func_00817C00();
        return 4;
    }
    return 0;
}

static inline s32 teamSelectNotice(ConventionTeamSelect *screen)
{
    s32 done = 0;
    if (!teamSelectNetworkState(screen)) {
        if (func_00819370(0x02010049, -1))
            done = 1;
    } else {
        func_008187D0();
        done = 1;
    }
    return done;
}

s32 func_009A9A10(u32 player, s32 member)
{
    s32 result = 0;
    ConventionTeamSelect *screen;
    switch (D_00A7DBB8[0]) {
    case 0:
        if (func_008156F0()) {
            func_001FC780(Pes6Module_GetRegion(4));
            D_00A7DBB8[0] = 1;
        }
        break;
    case 1:
        Pes6Module_Load(3);
        D_00A7DBB8[0] = 2;
        break;
    case 2:
        if (Pes6File_AllChannelsIdle())
            D_00A7DBB8[0] = 3;
        break;
    case 3:
        func_0099BDC0(0x10344);
        func_0099B800(20);
        D_00A7DBB8[0] = 4;
        break;
    case 4:
        if (Pes6File_AllChannelsIdle())
            D_00A7DBB8[0] = 5;
        break;
    case 5:
        func_009ABD80(player, member);
        D_00A7DBC0[0] = 0;
        D_00A7DBB8[0] = 6;
        break;
    case 6:
        if (func_00821570()) {
            func_00815100(D_00A02920);
            if (func_0093D690() == 0)
                D_00A7DBB8[0] = 8;
            else
                D_00A7DBB8[0] = 7;
        }
        break;
    case 7:
        if (teamSelectNotice(D_00A7DBB0[0]))
            D_00A7DBB8[0] = 8;
        break;
    case 8: {
        u8 outcome = func_009AB660(D_00A7DBB0[0]);
        D_00A7DBC0[0] = outcome;
        if (outcome)
            D_00A7DBB8[0] = 9;
    } break;
    case 9:
        if (func_008214E0()) {
            if (D_00A7DBB0[0])
                func_00D0C540();
            D_00A7DBB8[0] = 10;
        }
        break;
    case 10:
        screen = D_00A7DBB0[0];
        if (screen) {
            func_009AC0F0(screen);
            if (screen)
                func_0099C7C0(screen);
            D_00A7DBB0[0] = 0;
        }
        func_0099BC80(0x10344);
        func_0099B7D0(20);
        func_001FC780(Pes6Module_GetRegion(3));
        D_00A7DBB8[0] = 11;
        break;
    case 11:
        D_00A7DBB8[0] = 12;
        break;
    case 12:
        if (Pes6File_AllChannelsIdle())
            D_00A7DBB8[0] = 13;
        break;
    case 13:
        D_00A7DBB0[0] = 0;
        D_00A7DBB8[0] = 0;
        result = D_00A7DBC0[0];
        break;
    default:
        D_00A7DBB8[0] = 9;
        break;
    }
    return result;
}
