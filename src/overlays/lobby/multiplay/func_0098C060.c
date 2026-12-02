/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#include "pes6/lobby_competition_group.h"

extern s32 func_00820F10(u8 mode), func_008210C0(s32 mode), func_00831920(void);
extern s32 func_009A9A10(u32 player, s32 member), func_009ACDB0(void), func_0093D570(void);

s32 func_0098C060(void)
{
    switch (D_008A5F70[2]) {
    case 0:
        func_008210C0(12);
        func_00820F10(1);
        updateCompetitionMember();
        if (func_00832280() == 1)
            goToCompetitionGroup();
        else if (func_00831920() == 0)
            D_008A5F70[2] = 1;
        else
            D_008A5F70[2] = 2;
        break;
    case 1:
        switch (func_009A9A10(D_00A7D7A8[0], D_00A7D7B8[0])) {
        case 1:
            goToCompetitionGroup();
            break;
        case 4:
            setLobbyStage(1, 11);
            break;
        case 3:
            goToCompetitionGroup();
            break;
        case 2:
            func_00832A30();
            setLobbyStage(1, 10);
            break;
        case 5:
            break;
        }
        break;
    case 2:
        switch (func_009ACDB0()) {
        default:
            setLobbyStage(1, 11);
            break;
        case 0:
            break;
        case 1:
            goToCompetitionGroup();
            break;
        case 2:
            setLobbyStage(2, 3);
            break;
        case 3:
            setLobbyStage(1, 11);
            break;
        }
        break;
    case 3:
        switch (func_0093D570()) {
        case 0:
            break;
        case 4:
        case 3:
            setLobbyStage(1, 10);
            break;
        case 1:
        case 2:
            setLobbyStage(1, 11);
            break;
        default:
            setLobbyStage(1, 11);
            break;
        }
        break;
    }
    return 1;
}
