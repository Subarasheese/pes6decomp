/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#include "pes6/lobby_stage.h"
#include "pes6/netlib_dialog.h"

extern s32 D_008A5F84[], D_008A64A0[], D_008A6490[], D_008A6494[], D_008A6118[], D_008A611C[];
extern s32 func_00817930(void), func_00820F10(u8 mode), func_008210C0(s32 mode), func_00821570(void);
extern s32 func_00824F90(void), func_0082B4C0(s32 channel);
extern s32 func_0099C5C0(s32 mode), func_0099C640(s32 resource), func_0099C730(s32 message),
    func_0099D030(s64 mode);
extern s32 func_008178F0(s64 enabled), func_00817970(s32 key, s32 message), func_00817AD0(s32 message),
    func_0081EB60(s32 input), func_0081EC20(s32 input), func_0082AF20(s32 channel),
    func_0082B3D0(u32 channel);
extern s32 func_0093F6B0(void), func_0093F6F0(void);
extern void func_0082BE30(s32 channel), func_0082BE40(s32 channel), SD_call(u32 sound);
extern void func_009BA990(u32 mode), func_009BA9C0(void), func_009BA9E0(u8 mode), func_009BAA10(void),
    func_009BAC20(void), func_009BAC40(void);

static inline void clearLobbyChannelList(void)
{
    func_00817930();
    func_009BAC20();
    D_008A6490[0] = 0;
    D_008A6494[0] = 0;
    D_008A64A0[0] = -1;
    func_0099D030(0);
}

s32 func_00994980(void)
{
    s32 disconnected = func_0082B4C0(8);
    s32 count, index;
    switch (D_008A5F70[1]) {
    case 0:
        func_0099D030(1);
        D_008A64A0[0] = -1;
        D_008A5F84[0] = 2;
        switch (func_0093F6F0()) {
        case 4:
            func_0099D030(0);
            setLobbyStage(1, 1);
            break;
        case 0:
            break;
        case 1:
            func_0099D030(0);
            setLobbyStage(1, 8);
            break;
        case 2:
        case 3:
        default:
            func_0099D030(0);
            setLobbyStage(1, 8);
            break;
        }
        break;
    case 1:
        if (disconnected == 1)
            setLobbyStage(1, 8);
        else if (func_00821570() == 1) {
            func_00824F90();
            setLobbyStage(1, 2);
            func_00820F10(1);
            func_008210C0(4);
            func_0099C5C0(1);
            func_008178F0(1);
        }
        break;
    case 2:
        if (disconnected == 1)
            setLobbyStage(1, 8);
        else {
            count = func_0082AF20(3);
            D_008A6118[0] = count;
            D_008A611C[0] = 0;
            if (count <= 0)
                setLobbyStage(1, 7);
            else if (count > 200)
                setLobbyStage(1, 7);
            else {
                func_0099D030(0);
                setLobbyStage(1, 3);
                D_008A6494[0] = 0;
                D_008A64A0[0] = -1;
                func_009BAC40();
                func_009BA9E0(2);
                func_0099C730(0x01f80015);
                func_0099C640(0x01ff000f);
                func_00817970(5, 0x006c0023);
                func_00817970(6, 0x006c0029);
            }
        }
        break;
    case 3:
        if (disconnected == 1)
            setLobbyStage(1, 8);
        else if (func_0081EB60(0x10)) {
            index = D_008A6490[0] - 1;
            D_008A6490[0] = index;
            if (index < 0)
                D_008A6490[0] = 0;
            else
                SD_call(0x8400f802);
            func_009BA9C0();
        } else if (func_0081EB60(0x40)) {
            index = ++D_008A6490[0];
            count = D_008A6118[0];
            if (count <= index)
                D_008A6490[0] = count - 1;
            else
                SD_call(0x8400f802);
            func_009BA9C0();
        } else if (func_0081EC20(0x4000)) {
            setLobbyStage(1, 5);
            func_009BA990(2);
            SD_call(0x84028400);
        } else if (func_0081EC20(0x1000)) {
            setLobbyStage(1, 6);
            SD_call(0x84008401);
        }
        break;
    case 4:
        if (func_00819280(0x01ff0005, -1) == 2)
            setLobbyStage(1, 3);
        break;
    case 5:
        D_008A6494[0] = 10;
        func_0099D030(0);
        finishLobbyStage(1);
        setLobbyStage(0, 22);
        func_008187D0();
        func_0093F6B0();
        func_0082BE40(8);
        break;
    case 6:
        if (!disconnected) {
            switch (func_00817AD0(0x01ff0027)) {
            case 0:
                break;
            case 1:
            case 2:
                setLobbyStage(1, 7);
                break;
            case 3:
                setLobbyStage(1, 3);
                break;
            }
        } else {
            func_00817C00();
            setLobbyStage(1, 8);
        }
        break;
    case 7:
        clearLobbyChannelList();
        D_008A5F84[0] = 1;
        setLobbyStage(0, 5);
        func_008187D0();
        func_0082B3D0(3);
        func_0082B3D0(8);
        func_0082BE30(8);
        func_0093F6B0();
        break;
    case 8:
        clearLobbyChannelList();
        finishLobbyStage(1);
        setLobbyStage(0, 40);
        func_008187D0();
        func_0082B3D0(3);
        func_0093F6B0();
        func_0082BE30(8);
        break;
    default:
        clearLobbyChannelList();
        finishLobbyStage(1);
        setLobbyStage(0, 40);
        func_008187D0();
        func_0082B3D0(3);
        func_0093F6B0();
        func_0082BE30(8);
        break;
    }
    func_009BAA10();
    return 1;
}
