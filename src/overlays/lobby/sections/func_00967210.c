/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/lobby_group_dialog.h"
#include "pes6/lobby_allocation.h"
#include "pes6/netlib_dialog.h"

extern s32 func_0099C760(void);
extern s32 func_0099D030(s64 enabled);
extern s32 func_008210C0(s32 mode);
extern s32 func_00820F10(u8 mode);
extern s32 func_00828160(void);
extern s32 func_008178E0(void);
extern s32 func_0099C590(void);
extern s32 func_009E6E50(void);
extern s32 func_009E6E00(void);
extern s32 func_009E6D70(void);
extern void func_00D0C540(void);

static inline void clearGroupStages(void) {
    s32 i;
    for (i = 0; i < LOBBY_GROUP_STAGE_COUNT; ++i)
        D_00A68C70[i] = 0;
    D_003EAC94 = 0;
}
static inline s32 alternateGroupMode(const LobbyGroupSearch *screen) {
    if (screen)
        return screen->alternate;
    return 0;
}
static inline s32 finishGroupSearch(void) {
    s32 result;
    result = D_003EAC98->result;
    clearGroupStages();
    func_00D0C540();
    if (D_003EAC98) {
        func_0099C7C0(D_003EAC98);
        D_003EAC98 = 0;
    }
    return result;
}
s32 func_00967210(void) {
    s32 result = 0;
    switch (D_00A68C70[D_003EAC94]) {
    case 0: {
        LobbyGroupSearch *screen = func_0099C7F0(sizeof(*screen));
        D_003EAC98 = screen;
        screen->message = 0;
        screen->profile = 0;
        screen->result = 0;
        screen->alternate = 0;
        setGroupSearchStage(1);
        break;
    }
    case 1: {
        LobbyGroupSearch *screen = D_003EAC98;
        func_008210C0(11);
        func_00820F10(1);
        screen->profile = func_00828160();
        func_0099C760();
        func_008178E0();
        func_0099C590();
        func_0099D030(1);
        setGroupSearchStage(2);
        break;
    }
    case 2: {
        func_00966D20();
        break;
    }
    case 3: {
        func_00966890();
        break;
    }
    case 4: {
        if (!alternateGroupMode(D_003EAC98)) {
            if (func_009E6E50()) {
                func_009E6E00();
                setGroupSearchStage(3);
            }
        } else if (func_009E6D70()) {
            setGroupSearchStage(3);
        }
        break;
    }
    case 5: {
        result = finishGroupSearch();
        break;
    }
    case 6: {
        LobbyGroupSearch *screen = D_003EAC98;
        if (!alternateGroupMode(screen)) {
            if (func_008190C0() == 2) {
                screen->result = 1;
                setGroupSearchStage(5);
            }
        } else {
            func_008187D0();
            screen->result = 1;
            setGroupSearchStage(5);
        }
        break;
    }
    }
    return result;
}
