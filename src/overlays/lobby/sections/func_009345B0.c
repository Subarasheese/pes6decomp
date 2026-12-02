/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#pragma inline_depth(8)
#include "pes6/lobby_room_transfer.h"
#include "pes6/lobby_stage.h"
#include "pes6/netlib_dialog.h"

extern s32 D_008A6118[], D_008A611C[], D_008A5F84[], D_008A94F0[];
extern s32 func_0082B810(void), func_00816E80(void), func_00824F90(void);
extern s32 func_00824F80(void *event, void *result), func_009516F0(s32 mode);
extern s32 func_0082B030(void), func_00956860(void), func_00957350(s32 channel, s32 room),
    func_0082A840(s32 channel);
extern s32 func_009545E0(void), func_0099D030(s64 enabled);
extern u16 func_009544B0(void);
extern void func_0082BE40(s32 channel);
extern s32 func_00824BE0(s32 value), func_00824BC0(s32 value), func_00824B90(s32 value),
    func_00824B80(s32 value);

static inline void disconnectLobbyRoomChannels(void)
{
    func_0082BE40(1);
    func_0082BE40(2);
    func_0082BE40(3);
    func_0082BE40(4);
    func_0082BE40(5);
    func_0082BE40(6);
}

static inline void resetLobbyRoomCursors(void)
{
    func_00824BE0(0);
    func_00824BC0(0);
    func_00824B90(0);
    func_00824B80(0);
}

static inline void clearLobbyRoomTransfer(void)
{
    func_0082C920(0x50);
    func_0082C840(0x13);
    func_0082C690(0x13, 0);
}

s32 func_009345B0(void)
{
    s32 kind, event, result;
    s32 disconnected, count;
    LobbyRoomConnection *connection;
    kind = 9;
    event = -150;
    connection = (LobbyRoomConnection *)func_0082C2A0();
    result = -150;
    disconnected = func_0082B810();
    switch (D_008A5F70[1]) {
    case 0:
        switch (D_008A5F70[2]) {
        case 0:
            if (!connection)
                setLobbyStage(1, 600);
            else if (connection->room) {
                func_00816E80();
                func_00824F90();
                advanceLobbyStage(2);
            } else
                setLobbyStage(1, 10);
            break;
        case 1:
            switch (func_0083CBD0()) {
            case 0:
                break;
            case 4:
                advanceLobbyStage(2);
                break;
            case 1:
                setLobbyStage(1, 600);
                break;
            default:
                setLobbyStage(1, 600);
                break;
            }
            break;
        case 2:
            if (disconnected == 1)
                setLobbyStage(1, 600);
            else if (func_00824F80(&event, &result) >= 0) {
                switch (event) {
                case 0x432b:
                    switch (result) {
                    case 0:
                        setLobbyStage(1, 10);
                        break;
                    case -500:
                    case -506:
                    case -507:
                        setLobbyStage(1, 10);
                        break;
                    case -510:
                    default:
                        setLobbyStage(1, 600);
                        break;
                    }
                    break;
                case 0x4322:
                    func_009516F0(0);
                    break;
                }
            }
            break;
        default:
            setLobbyStage(1, 600);
            break;
        }
        break;
    case 10:
        if (func_0082ABC0(D_008A94DE[0], &kind, D_008A94EC) == 4) {
            if (kind != 3)
                setLobbyStage(1, 600);
            else if (D_008A94EC[0] == D_008A6490[0]) {
                if (func_00825610() == 4)
                    advanceLobbyStage(1);
                else
                    setLobbyStage(1, 20);
            } else
                setLobbyStage(1, 20);
        } else
            setLobbyStage(1, 600);
        break;
    case 11:
        switch (D_008A5F70[2]) {
        case 0:
            D_008A94F0[0] = D_008A94E0[0];
            if (D_008A94E0[0] == D_008A6494[0])
                setLobbyStage(2, 1);
            else {
                D_008A6494[0] = D_008A94E0[0];
                setLobbyStage(2, 2);
            }
            break;
        case 1:
            setLobbyStage(1, 200);
            break;
        case 2:
            setLobbyStage(1, 500);
            break;
        default:
            setLobbyStage(1, 600);
            break;
        }
        break;
    case 20:
        switch (D_008A5F70[2]) {
        case 0:
            switch (func_00825610()) {
            case 4:
                func_0082BE40(3);
                setLobbyStage(2, 1);
                break;
            case 2:
            case 5:
                func_0082BE40(3);
                setLobbyStage(2, 1);
                break;
            case 6:
                func_0082BE40(5);
                setLobbyStage(2, 1);
                break;
            case 0:
            case 1:
            case 3:
            case 7:
            case 8:
            case 9:
            case 10:
            default:
                setLobbyStage(1, 600);
                break;
            }
            break;
        case 1:
            if (D_008A5F70[3] >= 60) {
                switch (func_00957350(3, D_008A94EC[0])) {
                case 0:
                    break;
                case 4:
                    D_008A6490[0] = D_008A94EC[0];
                    setLobbyStage(2, 2);
                    break;
                case 1:
                    setLobbyStage(1, 400);
                    break;
                case 2:
                default:
                    setLobbyStage(1, 600);
                    break;
                }
            } else
                advanceLobbyStage(3);
            break;
        case 2:
            switch (func_0082A840(3)) {
            case 0:
                break;
            case 4:
                D_008A6118[0] = func_009545E0();
                count = func_009544B0();
                D_008A611C[0] = count;
                if (count <= 0) {
                    func_0082BE40(3);
                    setLobbyStage(1, 400);
                } else if (count > 10) {
                    func_0082BE40(3);
                    setLobbyStage(1, 400);
                } else {
                    D_008A94F0[0] = D_008A94E0[0];
                    D_008A6494[0] = D_008A94E0[0];
                    setLobbyStage(2, 3);
                }
                break;
            case 1:
                func_0082BE40(3);
                setLobbyStage(1, 400);
                break;
            case 2:
            default:
                func_0082BE40(3);
                setLobbyStage(1, 600);
                break;
            }
            break;
        case 3:
            setLobbyStage(1, 500);
            break;
        default:
            finishLobbyStage(2);
            break;
        }
        break;
    case 100:
        switch (D_008A5F70[2]) {
        case 0:
            D_008A94E4[0] = 0;
            disconnectLobbyRoomChannels();
            func_0082B030();
            resetLobbyRoomCursors();
            D_008A6490[0] = 0;
            D_008A6494[0] = 0;
            advanceLobbyStage(2);
            break;
        case 1:
            if (D_008A5F70[3] >= 60) {
                switch (func_00956860()) {
                case 0:
                    break;
                case 4:
                    advanceLobbyStage(2);
                    break;
                case 2:
                case 1:
                case 3:
                default:
                    setLobbyStage(1, 600);
                    break;
                }
            } else
                advanceLobbyStage(3);
            break;
        case 2:
            setLobbyStage(0, 19);
            break;
        default:
            setLobbyStage(1, 600);
            break;
        }
        break;
    case 200:
        switch (D_008A5F70[2]) {
        case 0:
            switch (func_009342A0(0)) {
            case 0:
                break;
            case 3:
            case 4:
                clearLobbyRoomTransfer();
                advanceLobbyStage(2);
                break;
            case 1:
            case 2:
            default:
                clearLobbyRoomTransfer();
                setLobbyStage(1, 600);
                break;
            }
            break;
        case 1:
            func_0082B030();
            func_00824BE0(0);
            func_00824BC0(0);
            D_008A5F84[0] = 4;
            setLobbyStage(0, 24);
            break;
        default:
            setLobbyStage(1, 600);
            break;
        }
        break;
    case 400:
        switch (D_008A5F70[2]) {
        case 0:
            D_008A94E4[0] = 0;
            func_0082B030();
            disconnectLobbyRoomChannels();
            resetLobbyRoomCursors();
            D_008A5F84[0] = 4;
            D_008A6490[0] = D_008A94EC[0];
            D_008A6494[0] = 0;
            advanceLobbyStage(2);
            break;
        case 1:
            switch (func_00819280(0x01ff0005, -1)) {
            case 2:
                func_008187D0();
                advanceLobbyStage(2);
                break;
            case 0:
                break;
            case 1:
            case 3:
            case 4:
            default:
                func_008187D0();
                advanceLobbyStage(2);
                break;
            }
            break;
        case 2:
            if (D_008A5F70[3] >= 60)
                setLobbyStage(0, 21);
            else
                advanceLobbyStage(3);
            break;
        default:
            setLobbyStage(1, 600);
            break;
        }
        break;
    case 500:
        func_0082B030();
        func_0099D030(0);
        resetLobbyRoomCursors();
        D_008A5F84[0] = 4;
        setLobbyStage(0, 23);
        break;
    case 600:
    default:
        D_008A94E4[0] = 0;
        func_0082B030();
        disconnectLobbyRoomChannels();
        resetLobbyRoomCursors();
        setLobbyStage(0, 40);
        break;
    }
    return 1;
}
