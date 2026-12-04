/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/lobby_group_dialog.h"
#include "pes6/lobby_allocation.h"
#include "pes6/netlib_dialog.h"

extern s32 func_0099D030(s64 enabled);
extern s32 func_008210C0(s32 mode);
extern s32 func_00820F10(u8 mode);
extern s32 func_00828160(void);
extern s32 func_0098CA20(void);
extern void func_00D0C540(void);

static inline void clearGroupStages(void) {
    s32 i;
    for (i = 0; i < LOBBY_GROUP_STAGE_COUNT; ++i)
        D_00A68C90[i] = 0;
    D_003EAC9C = 0;
}
static inline s32 alternateGroupMode(const LobbyGroupSelection *screen) {
    if (screen)
        return screen->alternate;
    return 0;
}
static inline s32 finishGroupSelection(void) {
    s32 result;
    result = D_003EACA0->result;
    func_00D0C540();
    clearGroupStages();
    if (D_003EACA0) {
        func_0099C7C0(D_003EACA0);
        D_003EACA0 = 0;
    }
    return result;
}
s32 func_00968B30(void) {
    s32 result = 0;
    switch (D_00A68C90[D_003EAC9C]) {
    case 0: {
        LobbyGroupSelection *screen = func_0099C7F0(sizeof(*screen));
        D_003EACA0 = screen;
        screen->message = 0;
        screen->profile = 0;
        screen->result = 0;
        screen->alternate = 0;
        setGroupSelectionStage(1);
        break;
    }
    case 1: {
        LobbyGroupSelection *screen = D_003EACA0;
        func_008210C0(10);
        func_00820F10(1);
        func_0098CA20();
        screen->profile = func_00828160();
        if (!alternateGroupMode(D_003EACA0)) {
            setGroupSelectionStage(2);
            func_0099D030(1);
        } else {
            setGroupSelectionStage(5);
        }
        break;
    }
    case 2: {
        func_00968660();
        break;
    }
    case 3: {
        func_009681C0();
        break;
    }
    case 4: {
        func_00967BF0();
        break;
    }
    case 5: {
        result = finishGroupSelection();
        break;
    }
    case 6: {
        LobbyGroupSelection *screen = D_003EACA0;
        if (!alternateGroupMode(screen)) {
            if (func_008190C0()) {
                func_00D0C540();
                screen->result = 2;
                setGroupSelectionStage(5);
            }
        } else {
            func_008187D0();
            func_00D0C540();
            screen->result = 3;
            setGroupSelectionStage(5);
        }
        break;
    }
    }
    return result;
}
