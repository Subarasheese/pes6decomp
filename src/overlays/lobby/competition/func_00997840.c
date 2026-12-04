/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#pragma inline_depth(8)
#include "pes6/lobby_stage.h"
#include "pes6/netlib_dialog.h"

extern s32 D_008A5F84[];
extern char D_008A600C[], D_008A604D[];
extern u32 func_00831260(void), func_00827B10(void);
extern u32 func_00930570(void), func_00930560(const char *name, const char *password);
extern u32 func_00930550(u32 channel), func_00930540(void);
extern s32 func_008225C0(void), func_00822610(void), func_00822640(s32 sound);
extern s32 func_0099D030(s64 status), func_00940510(void), func_009402D0(void), func_0093FE40(void);
extern void func_0093FBD0(void);

static inline void pollLobbyLoginNotice(s32 message)
{
    switch (func_00819280(message, -1)) {
    case 0:
        break;
    case 2:
        setLobbyStage(1, 102);
        break;
    case 1:
    case 3:
    default:
        setLobbyStage(1, 102);
        break;
    }
}

static inline void pollLobbyLoginRequest(s32 result)
{
    switch (result) {
    case 0:
        break;
    case 4:
        advanceLobbyStage(1);
        break;
    case 1:
    case 2:
    default:
        setLobbyStage(1, 100);
        break;
    }
}

s32 func_00997840(void)
{
    switch (D_008A5F70[1]) {
    case 0:
        if (D_008A5F84[0] == 2) {
            switch (D_008A5F70[2]) {
            case 0:
                func_0099D030(1);
                func_00822610();
                advanceLobbyStage(2);
                break;
            case 1:
                if (func_008225C0() == 1)
                    advanceLobbyStage(2);
                break;
            case 2:
                D_008A5F84[0] = 1;
                break;
            default:
                finishLobbyStage(2);
                break;
            }
        } else {
            switch (func_00831260()) {
            case 0:
                setLobbyStage(1, 9);
                break;
            case 2:
                setLobbyStage(1, 9);
                break;
            case 1:
            default:
                func_00930570();
                advanceLobbyStage(1);
                break;
            }
        }
        break;
    case 1:
        func_00930560(D_008A600C, D_008A604D);
        advanceLobbyStage(1);
        break;
    case 2:
        if (func_00930550(func_00827B10()) == 1)
            advanceLobbyStage(1);
        break;
    case 3:
        setLobbyStage(1, 9);
        break;
    case 5:
        pollLobbyLoginNotice(0x02080005);
        break;
    case 6:
        pollLobbyLoginNotice(0x02080006);
        break;
    case 7:
        pollLobbyLoginNotice(0x02080008);
        break;
    case 8:
        pollLobbyLoginNotice(0x0208000a);
        break;
    case 9:
        pollLobbyLoginRequest(func_00940510());
        break;
    case 10:
        pollLobbyLoginRequest(func_009402D0());
        break;
    case 11:
        switch (func_0093FE40()) {
        case 0:
            break;
        case 4:
            setLobbyStage(0, 9);
            break;
        case 1:
        case 2:
        default:
            setLobbyStage(1, 100);
            break;
        }
        break;
    case 100:
        switch (func_00831260()) {
        case 0:
        case 2:
            break;
        case 1:
        default:
            func_00930540();
            break;
        }
        func_00822640(0x9a08840d);
        func_0093FBD0();
        setLobbyStage(1, 101);
        break;
    case 101:
        finishLobbyStage(1);
        func_008187D0();
        setLobbyStage(0, 40);
        break;
    case 102:
        finishLobbyStage(1);
        func_008187D0();
        setLobbyStage(0, 4);
        break;
    default:
        finishLobbyStage(1);
        break;
    }
    return 1;
}
