/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#include "pes6/lobby_competition_group.h"
extern s32 D_00A7D7B0[];
extern u8 D_00A7D798[];
extern s32 func_008210C0(s32 mode), func_00820F10(u8 mode), func_00825610(void),
    func_0098BD50(s32 group);
extern s32 func_0099C760(void), func_0099C730(s32 message), func_0099C590(void);
extern u32 func_008178E0(void);
extern s32 func_009E6E90(s32 member), func_009E6E50(void), func_009E6E00(void), func_009E6D70(void);

static inline u8 competitionChannel(void)
{
    s32 kind = func_00825610();
    if (kind == 4)
        return 0;
    if (kind == 5)
        return 1;
    if (kind == 6)
        return 2;
    if (kind == 2)
        return 3;
    return 2;
}
s32 func_0098AD30(void)
{
    u8 channel;
    s32 disconnected = func_00832280();
    s32 unavailable = func_0098BD50(D_00A7D798[0]);
    switch (D_008A5F70[2]) {
    case 0:
        if (D_00A7D770[0] == 1) {
            func_008210C0(15);
            func_00820F10(1);
        } else {
            func_008210C0(14);
            func_00820F10(1);
        }
        updateCompetitionMember();
        D_00A7D7B0[0] = 0;
        channel = competitionChannel();
        D_00A7D798[0] = channel;
        if (channel == 2 && func_00832280() == 1)
            goToCompetitionGroup();
        else
            advanceLobbyStage(2);
        break;
    case 1:
        func_0099C760();
        func_0099C730(0x01fc0005);
        func_008178E0();
        func_0099C590();
        func_009E6E90(D_00A7D7B8[0]);
        advanceLobbyStage(2);
        break;
    case 2:
        if (unavailable)
            setLobbyStage(2, 3);
        else if (disconnected)
            setLobbyStage(2, 4);
        else if (func_009E6E50()) {
            func_009E6E00();
            setLobbyStage(1, 2);
        }
        break;
    case 3:
        if (func_009E6D70())
            setLobbyStage(1, 11);
        break;
    case 4:
        if (func_009E6D70())
            goToCompetitionGroup();
        break;
    default:
        if (func_009E6D70())
            goToCompetitionGroup();
        break;
    }
    return 1;
}
