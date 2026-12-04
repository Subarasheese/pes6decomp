/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#include "pes6/lobby_stage.h"
#include "pes6/netlib_dialog.h"

extern s32 D_008A64A0[], D_008A6490[], D_008A6494[], D_008A6118[], D_008A611C[];
extern s32 func_00817930(void), func_00820F10(u8 mode), func_008210C0(s32 mode), func_008214E0(void),
    func_00821570(void);
extern s32 func_0082B4C0(s32 channel);
extern s32 func_0099C5C0(s32 mode), func_0099C640(s32 resource), func_0099C730(s32 message),
    func_0099D030(s64 mode);
extern s32 func_008178F0(s64 enabled), func_00817970(s32 key, s32 message), func_0081EB60(s32 input),
    func_0081EC20(s32 input), func_0082AF20(s32 channel), func_0082B3D0(u32 channel);
extern s32 func_0093F6B0(void), func_0093F6F0(void);
extern void func_0082BE40(s32 channel), SD_call(u32 sound);
extern void func_009BA990(u32 mode), func_009BA9C0(void), func_009BA9E0(u8 mode), func_009BAA10(void),
    func_009BAC20(void), func_009BAC40(void);
extern s32 D_008A649C[];
extern s32 func_00957350(s32 channel, s32 room), func_00956860(void), func_0082A840(s32 channel),
    func_0082A820(void);
extern s32 func_00953620(void), func_009538C0(s32 room), func_00953EE0(s32 room);
extern u16 func_009544B0(void);

static inline void showSelectedLobbyEntry(const s32 *labels)
{
    func_0099C640(labels[func_00953EE0(D_008A6494[0])]);
}

s32 func_00993970(void)
{
    s32 disconnected = func_0082B4C0(3);
    s32 labels[8] = {0x01ff0017, 0x01ff0018, 0x01ff001e, 0x01ff0012,
                     0x01ff0013, 0x01ff0014, 0x01ff0015, 0x01ff0016};
    s32 count, index;
    switch (D_008A5F70[1]) {
    case 0:
        func_0099D030(1);
        if (func_00821570() == 1) {
            setLobbyStage(1, 1);
            func_00820F10(1);
            func_008210C0(4);
            func_0099C5C0(1);
            func_008178F0(1);
            func_0082B3D0(3);
        }
        break;
    case 1:
        advanceLobbyStage(2);
        if (D_008A5F70[2] > 60)
            setLobbyStage(1, 2);
        break;
    case 2:
        switch (func_00957350(3, D_008A6490[0])) {
        case 1:
            setLobbyStage(1, 11);
            break;
        case 0:
            break;
        case 4:
            setLobbyStage(1, 3);
            break;
        case 2:
            setLobbyStage(1, 12);
            break;
        default:
            setLobbyStage(1, 12);
            break;
        }
        break;
    case 3:
        switch (func_0093F6F0()) {
        case 4:
            setLobbyStage(1, 4);
            break;
        case 0:
            break;
        case 1:
            setLobbyStage(1, 12);
            break;
        case 2:
        case 3:
        default:
            setLobbyStage(1, 12);
            break;
        }
        break;
    case 4:
        switch (func_0082A840(3)) {
        case 1:
            setLobbyStage(1, 11);
            break;
        case 0:
            break;
        case 4:
            D_008A6118[0] = func_0082AF20(3);
            count = func_009544B0();
            D_008A611C[0] = count;
            if (count <= 0) {
                setLobbyStage(1, 12);
                return 1;
            } else if (count > 10) {
                setLobbyStage(1, 12);
                return 1;
            } else {
                if (D_008A6494[0] == 10)
                    D_008A6494[0] = func_00953620();
                func_0099D030(0);
                setLobbyStage(1, 5);
                func_009BAC40();
                func_009BA9E0(3);
                func_009BA990(0);
                func_0099C730(0x01f80016);
                showSelectedLobbyEntry(labels);
                func_00817970(5, 0x006c0023);
                func_00817970(6, 0x006c0029);
            }
            break;
        case 2:
            setLobbyStage(1, 12);
            break;
        default:
            setLobbyStage(1, 12);
            break;
        }
        break;
    case 5:
        if (disconnected == 1)
            setLobbyStage(1, 12);
        else if (func_0081EB60(0x10)) {
            index = --D_008A6494[0];
            if (index < 0)
                D_008A6494[0] = 0;
            else
                SD_call(0x8400f802);
            func_009BA9C0();
            showSelectedLobbyEntry(labels);
        } else if (func_0081EB60(0x40)) {
            index = ++D_008A6494[0];
            count = D_008A611C[0];
            if (count <= index)
                D_008A6494[0] = count - 1;
            else
                SD_call(0x8400f802);
            func_009BA9C0();
            showSelectedLobbyEntry(labels);
        } else if (func_0081EC20(0x4000)) {
            if (func_009538C0(D_008A6494[0]) == 1) {
                setLobbyStage(1, 7);
                SD_call(0x84028400);
            } else {
                setLobbyStage(1, 6);
                SD_call(0x8c008005);
            }
            func_009BA990(2);
        } else if (func_0081EC20(0x1000)) {
            setLobbyStage(1, 8);
            SD_call(0x84008401);
        }
        break;
    case 6:
        if (disconnected == 1)
            setLobbyStage(1, 12);
        else if (func_00819280(0x01ff001c, -1) == 2) {
            setLobbyStage(1, 5);
            func_009BA990(0);
        }
        break;
    case 7:
        if (func_008214E0() == 1) {
            func_00817930();
            func_0082A820();
            finishLobbyStage(1);
            setLobbyStage(0, 23);
            func_009BAC20();
        }
        break;
    case 8:
        func_0099D030(1);
        D_008A649C[0] = D_008A6490[0];
        D_008A6494[0] = 0;
        D_008A64A0[0] = -1;
        finishLobbyStage(1);
        func_0082A820();
        setLobbyStage(1, 9);
        func_0082BE40(3);
        func_0082B3D0(3);
        break;
    case 9:
        advanceLobbyStage(2);
        if (D_008A5F70[2] > 60)
            setLobbyStage(1, 10);
        break;
    case 10:
        switch (func_00956860()) {
        case 0:
            break;
        case 4:
            D_008A6490[0] = D_008A649C[0];
            setLobbyStage(0, 21);
            break;
        case 2:
        case 1:
        case 3:
        default:
            setLobbyStage(1, 12);
            break;
        }
        break;
    case 11:
        func_0099D030(0);
        if (func_00819280(0x01ff0005, -1) == 2)
            setLobbyStage(1, 8);
        break;
    case 12:
        func_0099D030(0);
        D_008A6494[0] = 0;
        D_008A64A0[0] = -1;
        finishLobbyStage(1);
        func_0093F6B0();
        func_0082A820();
        setLobbyStage(0, 40);
        func_008187D0();
        func_0082BE40(3);
        func_0082BE40(8);
        func_0082B3D0(3);
        func_009BAC20();
        break;
    default:
        func_0099D030(0);
        D_008A6494[0] = 0;
        D_008A64A0[0] = -1;
        finishLobbyStage(1);
        func_0093F6B0();
        func_0082A820();
        func_008187D0();
        setLobbyStage(0, 40);
        func_0082BE40(3);
        func_0082BE40(8);
        func_0082B3D0(3);
        func_009BAC20();
        break;
    }
    func_009BAA10();
    return 1;
}
