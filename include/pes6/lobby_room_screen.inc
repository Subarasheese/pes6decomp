#include "pes6/lobby_room_entry.h"
#include "pes6/lobby_stage.h"

extern s32 D_008A5F84[];
extern s8 D_008A5F88[], D_008A600B[];
extern char D_008A5F89[], D_008A5FCA[];
extern s32 func_001BE4D0(s32 mode), func_00821570(void), func_00822640(s32 event);
extern s32 func_00820F10(u8 mode), func_008210C0(s32 mode), func_008178F0(s64 mode), func_00857580(void);
extern s32 func_0099C760(void), func_0099C6D0(s32 mode), func_0099C730(s32 message);
extern u32 func_009B9930(void), func_009B99E0(void);
extern s32 func_009B99A0(void), func_0082BE50(void);

s32 LOBBY_ROOM_SCREEN(void)
{
    const char *name, *password;

    switch (D_008A5F70[1]) {
    case 0:
        if (func_001BE4D0(0) == 1 && (!LOBBY_ROOM_REUSE_CREDENTIALS || func_00821570() == 1)) {
#if LOBBY_ROOM_REUSE_CREDENTIALS
            func_00822640(0x9a08840d);
            D_008A5F84[0] = 1;
#else
            D_008A5F84[0] = 1;
            func_001C48E8(D_008A5F88, 0, 0x106);
            D_008A5F88[0] = 0;
            advanceLobbyStage(1);
#endif
            func_00820F10(1);
            func_008210C0(1);
            func_0099C5C0(1);
            func_008178F0(1);
            func_0099C760();
            func_0099C6D0(1);
            func_0099C730(0x01f40004);
            func_00857580();
#if LOBBY_ROOM_REUSE_CREDENTIALS
            advanceLobbyStage(1);
#endif
        }
        break;
    case 1:
        switch (func_009B9A00(0)) {
        case 1:
#if LOBBY_ROOM_REUSE_CREDENTIALS
            if (D_008A5F88[0] == 1) {
                func_009B98E0(D_008A5F89);
                func_009B98C0(D_008A5FCA);
            }
#else
            func_009B98E0(0);
            func_009B98C0(0);
            func_009B98B0(0);
#endif
            func_009B9930();
            break;
        case 2:
            name = func_009B9920();
            password = func_009B9910();
            if (!name || !password) {
                func_009B9930();
            } else {
                strncpy(D_008A5F89, name, 32);
                strncpy(D_008A5FCA, password, 32);
#if !LOBBY_ROOM_REUSE_CREDENTIALS
                D_008A600B[0] = func_009B9900();
#endif
                D_008A5F88[0] = 1;
                func_009B99E0();
                advanceLobbyStage(1);
            }
            break;
        case 3:
            func_009B9930();
            break;
        case 4:
            advanceLobbyStage(1);
            advanceLobbyStage(1);
            func_009B99E0();
            break;
        case 5:
            advanceLobbyStage(1);
            break;
        case 7:
            setLobbyStage(1, -1);
            func_009B99E0();
            break;
        }
        break;
    case 2:
        if (func_009B99A0() == 1) {
            finishLobbyStage(1);
#if LOBBY_ROOM_REUSE_CREDENTIALS
            func_0082BE50();
            setLobbyStage(0, 5);
#else
            setLobbyStage(0, 2);
#endif
        }
        break;
    case 3:
        if (func_009B99A0() == 1) {
            finishLobbyStage(1);
            setLobbyStage(0, 42);
        }
        break;
    default:
        if (func_009B99A0() == 1) {
            finishLobbyStage(1);
            setLobbyStage(0, 42);
        }
        break;
    }
    return 1;
}
