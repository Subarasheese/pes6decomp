/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#include "pes6/lobby_competition_group.h"
#include "pes6/netlib_dialog.h"
#include "pes6/lobby_quick_session.h"

extern s32 D_00A7D7B0[], D_00A7D7E8[];
extern s32 func_008210C0(s32 mode), func_00820F10(u8 mode), func_0099C760(void), func_0099C590(void);
extern s32 func_0099D030(s64 mode), func_00961680(void), func_009E2DA0(void);
extern u32 func_008178E0(void), func_009A3440(u32 player, s32 member, s32 *team, s32 *selected);
extern void SD_call(u32 sound), func_00D0C540(void);
extern void func_009E3510(s32 group, s8 mode), func_009E2CD0(void), func_009E2CF0(void);

s32 func_0098A270(void)
{
    s32 finished = 0;
    s32 disconnected = func_00832280();
    s32 unavailable = func_0082B6B0();
    s32 result;
    switch (D_008A5F70[2]) {
    case 0:
        func_008210C0(13);
        func_00820F10(1);
        updateCompetitionMember();
        D_00A7D7B0[0] = 0;
        if (func_00832280() == 1) {
            goToCompetitionGroup();
            finished = 1;
        } else
            advanceLobbyStage(2);
        break;
    case 1:
        func_0099C760();
        func_008178E0();
        func_0099C590();
        func_0099D030(1);
        advanceLobbyStage(2);
        break;
    case 2:
        result = func_00961680();
        if (result)
            func_0099D030(0);
        if (result == 4) {
            setLobbyStage(2, 3);
            func_0099D030(1);
        } else if (result == 1) {
            SD_call(0x8c008005);
            setLobbyStage(2, 4);
        } else if (result == 2) {
            setLobbyStage(1, 11);
            finished = 1;
        } else if (result == 3)
            setLobbyStage(2, 4);
        break;
    case 3:
        if (!func_00985C70())
            func_00985C60((u32)func_009F4A40());
        result = func_009F7360(D_00A7D7B8[0]);
        if (result)
            func_0099D030(0);
        if (result == 4)
            setLobbyStage(2, 5);
        else if (result == 1) {
            SD_call(0x8c008005);
            setLobbyStage(2, 4);
        } else if (result == 2) {
            setLobbyStage(1, 11);
            finished = 1;
        } else if (result == 3)
            setLobbyStage(2, 4);
        break;
    case 4:
        if (func_00832280() == 1) {
            func_008187D0();
            func_00D0C540();
            goToCompetitionGroup();
            finished = 1;
        } else if (func_00832280() == 0 && func_0082B6B0() == 1) {
            func_008187D0();
            func_00D0C540();
            setLobbyStage(1, 11);
            finished = 1;
        } else if (func_008190C0()) {
            func_00D0C540();
            setLobbyStage(1, 2);
            finished = 1;
        }
        break;
    case 5:
        switch (func_009A3440(D_00A7D7A8[0], D_00A7D7B8[0], D_00A7D7E8, D_00A7D7B0)) {
        case 0:
            break;
        case 1:
            setLobbyStage(2, 6);
            break;
        case 2:
            setLobbyStage(1, 2);
            finished = 1;
            break;
        case 3:
            break;
        case 4:
            goToCompetitionGroup();
            finished = 1;
            break;
        case 5:
            setLobbyStage(1, 11);
            finished = 1;
            break;
        case 6:
            break;
        }
        break;
    case 6:
        switch (D_008A5F70[3]) {
        case 0:
            func_009E3510(D_00A7D7B0[0], 0);
            setLobbyStage(3, 1);
            break;
        case 1:
            if (disconnected || unavailable)
                func_009E2CD0();
            switch (func_009E2DA0()) {
            case 0:
                break;
            case 1:
                func_009E2CF0();
                if (disconnected) {
                    goToCompetitionGroup();
                    finished = 1;
                } else if (unavailable) {
                    setLobbyStage(1, 11);
                    finished = 1;
                } else
                    finishLobbyStage(2);
                break;
            case 2:
                func_009E2CF0();
                setLobbyStage(2, 4);
                finished = 1;
                break;
            }
            break;
        }
        break;
    }
    if (finished)
        releaseLobbyQuickSession();
    return 1;
}
