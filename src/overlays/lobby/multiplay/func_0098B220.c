/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#include "pes6/lobby_competition_group.h"
#include "pes6/lobby_quick_session.h"
#include "pes6/netlib_dialog.h"
extern s32 D_00A7D768[], D_00A7D778[], D_00A7D788[], D_00A7D7E0[], D_00A7D7E8[];
extern s32 D_00A7D7F0[], D_00A7D7F8[], D_00A7D800[], D_00A7D808[];
extern u8 D_00A7D798[], D_00A7D7A0[];
extern s32 func_008210C0(s32 mode), func_00820F10(u8 mode);
extern s32 func_008321E0(void), func_0098BD50(s32 group), func_00961320(void);
extern s32 func_0099C760(void), func_0099C590(void), func_0099D030(s64 mode);
extern u32 func_008178E0(void);
extern void func_00D0C540(void), SD_call(u32 sound);
extern u32 func_009A0690(u32 player, s32 member, u8 channel, u8 mode, s32 selection, s32 *group,
                         s32 *entry, s32 lobby);

s32 func_0098B220(void)
{
    s32 finished = 0;
    s32 response;
    u32 action;
    u8 channel;
    switch (D_008A5F70[2]) {
    case 0:
        if (func_008214E0()) {
            if (D_00A7D770[0] == 1) {
                func_008210C0(15);
                func_00820F10(1);
            } else {
                func_008210C0(13);
                func_00820F10(1);
            }
            updateCompetitionMember();
            channel = competitionChannel();
            D_00A7D798[0] = channel;
            D_00A7D778[0] = 0;
            if (D_00A7D770[0] != 1 && channel == 2 && !func_00832280()) {
                func_00961320();
                if (D_00A7D790[0] == 1)
                    D_00A7D790[0] = 0;
                else {
                    func_0099C760();
                    func_008178E0();
                    func_0099C590();
                    func_0099D030(1);
                }
                advanceLobbyStage(2);
            } else {
                if (D_00A7D790[0] == 1) {
                    D_00A7D790[0] = 0;
                    func_0099D030(0);
                }
                setLobbyStage(2, 3);
            }
        }
        break;
    case 1:
        if (!func_00985C70())
            func_00985C60((u32)func_009F4A40());
        response = func_009F7360(D_00A7D7B8[0]);
        if (response)
            func_0099D030(0);
        if (response == 4)
            setLobbyStage(2, 3);
        else if ((u32)response - 1u < 2u)
            advanceLobbyStage(2);
        else if (response == 3)
            setLobbyStage(2, 3);
        break;
    case 2:
        if (D_00A7D798[0] == 2 && func_00832280() == 1) {
            func_008187D0();
            func_00D0C540();
            setLobbyStage(2, 3);
        } else if (func_0098BD50(D_00A7D798[0]) == 1) {
            SD_call(0x8c008005);
            func_008187D0();
            func_00D0C540();
            setLobbyStage(1, 11);
            finished = 1;
        } else {
            func_008187D0();
            func_00D0C540();
            setLobbyStage(2, 3);
        }
        break;
    case 3:
        if (D_00A7D798[0] == 2 && func_00832280() == 1)
            func_00832A30();
        advanceLobbyStage(2);
        break;
    case 4:
        D_00A7D768[0] = 0;
        if (D_00A7D770[0] == 1) {
            if (D_00A7D7E0[0] == 1) {
                D_00A7D7A0[0] = 4;
                D_00A7D7E0[0] = 0;
            } else
                D_00A7D7A0[0] = 1;
        } else if (func_00832280() == 0)
            D_00A7D7A0[0] = 0;
        else if (func_008321E0() == 0)
            D_00A7D7A0[0] = 2;
        else
            D_00A7D7A0[0] = 3;
        advanceLobbyStage(2);
        break;
    case 5:
        if (D_00A7D770[0] == 0)
            action = func_009A0690(D_00A7D7A8[0], D_00A7D7B8[0], D_00A7D798[0], D_00A7D7A0[0],
                                   D_00A7D768[0], D_00A7D780, D_00A7D778, D_00A7D770[0]);
        else
            action = func_009A0690(D_00A7D7A8[0], D_00A7D7B8[0], D_00A7D798[0], D_00A7D7A0[0],
                                   D_00A7D768[0], D_00A7D788, D_00A7D778, D_00A7D770[0]);
        switch (action) {
        case 0:
            break;
        case 1:
            setLobbyStage(1, 8);
            finished = 1;
            break;
        case 2:
            D_00A7D7F0[0] = 0;
            D_00A7D7F8[0] = 0;
            D_00A7D800[0] = 0;
            D_00A7D808[0] = 0;
            setLobbyStage(1, 3);
            finished = 1;
            break;
        case 3:
            D_00A7D7E8[0] = 0;
            setLobbyStage(1, 4);
            finished = 1;
            break;
        case 4:
            setLobbyStage(1, 5);
            finished = 1;
            break;
        case 5:
            setLobbyStage(1, 6);
            finished = 1;
            break;
        case 6:
            setLobbyStage(1, 7);
            finished = 1;
            break;
        case 7:
            if (D_00A7D770[0] != 1)
                setLobbyStage(1, 10);
            finished = 1;
            break;
        case 8:
            break;
        case 9:
            if (D_00A7D770[0] == 1)
                D_00A7D770[0] = 0;
            goToCompetitionGroup();
            finished = 1;
            break;
        case 10:
            setLobbyStage(1, 11);
            finished = 1;
            break;
        case 11:
            break;
        }
        break;
    }
    if (finished == 1) {
        releaseLobbyQuickSession();
        finishLobbyStage(2);
    }
    return 1;
}
