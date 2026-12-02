/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#include "pes6/lobby_stage.h"
#include "pes6/lobby_request.h"

typedef struct {
    u8 reserved00[0x1611c];
    struct {
        char address[18];
        u16 port;
    } endpoints[2];
} LobbyRedirect;
extern s32 func_0082B810(void), func_00987B00(void), func_008240B0(void), func_008375D0(void);
extern s32 func_00824220(s8 enabled), func_00930120(void), func_00824070(void), func_009878E0(s32 depth);
extern u32 func_00987AF0(void);
extern s32 func_008432F0(void), func_0083C4D0(void), func_00824910(void), func_008227B0(void);
extern u8 *func_00822870(void);
extern void *func_00822730(void), *func_008227F0(void);
extern s32 func_00841F50(s32 event), func_00825530(s32 mode), func_00837660(void);
extern s32 func_00825100(void), func_00857630(void), func_00D0FD80(s32 mode);
extern s32 func_002DCA60(const char *address);
extern s32 func_00857550(s32 first, u16 firstPort, s32 second, u16 secondPort, s32 active);

s32 func_00992350(void)
{
    LobbyRedirect *redirect;

    func_0082B810();
    switch (D_008A5F70[1]) {
    case 0:
        if (func_00987B00() == 1) {
            func_008240B0();
            if (func_008375D0() == 1)
                func_00824220(1);
            else
                func_00824220(0);
            func_00930120();
            func_00824070();
            advanceLobbyStage(1);
        }
        break;
    case 1:
        if (func_00987AF0() == 1)
            advanceLobbyStage(1);
        break;
    case 2:
        if (func_009878E0(2) == 1)
            advanceLobbyStage(1);
        break;
    case 3:
        func_008432F0();
        func_0083C4D0();
        func_00824910();
        func_00822870();
        func_008227B0();
        func_00822730();
        func_008227F0();
        func_00841F50(0x9a08840e);
        advanceLobbyStage(1);
        advanceLobbyStage(1);
        advanceLobbyStage(1);
        break;
    case 4:
        switch (func_00825530(func_00837660())) {
        case 0:
            break;
        case 4:
            redirect = (LobbyRedirect *)func_0082C2A0();
            if (redirect) {
                func_00857550(func_002DCA60(redirect->endpoints[0].address), redirect->endpoints[0].port,
                              func_002DCA60(redirect->endpoints[1].address), redirect->endpoints[1].port,
                              1);
            }
            advanceLobbyStage(1);
            break;
        case 1:
        case 3:
        case 2:
        default:
            func_00825100();
            advanceLobbyStage(1);
            advanceLobbyStage(1);
            break;
        }
        break;
    case 5:
        if (func_00857630() != 0)
            advanceLobbyStage(1);
        break;
    case 6:
        func_00D0FD80(2);
        func_00D0FD80(3);
        return 1;
    default:
        finishLobbyStage(1);
        break;
    }
    return 0;
}
