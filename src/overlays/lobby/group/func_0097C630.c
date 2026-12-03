/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_message_browser.h"
#include "pes6/netlib_dialog.h"
#include "pes6/lobby_allocation.h"
#include "pes6/lobby_competition_team_menu.h"

extern s32 func_0099C730(s32 message);
extern s32 func_0099D030(s64 enabled);
extern s32 func_00821570(void);
extern s32 func_008214E0(void);
extern s32 func_0093F960(void);
extern s32 func_00824B70(void);
extern char *func_0093F110(s32 index);
extern s32 func_00981AA0(void *page, void *entry, s32 kind, s64 flags);
extern s32 func_008193E0(s32 message, s32 selection);
extern void func_009BA170(void);
extern void func_009BA190(void);
extern void func_009B9E50(void);
extern void func_009B9E90(void);

extern s32 D_008A5F84;
static inline void resetMessageStages(void) {
    s32 i;
    for (i = 0; i < LOBBY_GROUP_STAGE_COUNT; i++)
        D_00A68FB0[i] = 0;
    D_00A68FC8 = 0;
}
static inline s32 finishMessageBrowser(void) {
    s32 result = 0;
    LobbyMessageBrowser *messages = D_00A68FD0;
    if (func_008214E0()) {
        func_0099D030(0);
        func_009BA170();
        func_009B9E90();
        resetMessageStages();
        D_008A5F84 = 4;
        if (messages)
            func_0099C7C0(messages);
        result = 1;
    }
    return result;
}
s32 func_0097C630(void) {
    s32 result = 0;
    switch (D_00A68FB0[D_00A68FC8]) {
    case 0: {
        CompetitionButtonHint hints[2] = {{5, 0x6c0024}, {6, 0x6c0029}};
        D_00A68FD0 = func_0099C7F0(sizeof(*D_00A68FD0));
        func_00D0C540();
        func_00D0C7B0(hints, 2);
        func_0099C730(0x01f80048);
        D_008A5F84 = 7;
        func_0099D030(1);
        setMessageStage(1);
        break;
    }
    case 1: {
        switch (func_0093F960()) {
        case 0:
            break;
        case 4:
            func_0099D030(0);
            func_009BA190();
            setMessageStage(2);
            break;
        case 1:
        case 2:
            func_0099D030(0);
            setMessageStage(6);
            break;
        default:
            setMessageStage(6);
            break;
        }
        break;
    }
    case 2: {
        if (!messageBrowserClosed()) {
            if (func_00821570()) {
                setMessageStage(3);
            }
        } else {
            setMessageStage(5);
        }
        break;
    }
    case 3: {
        func_0097BF50();
        break;
    }
    case 4: {
        CompetitionButtonHint hints[2] = {{5, 0x6c0024}, {6, 0x6c0029}};
        if (!messageBrowserClosed()) {
            if (func_00981AA0(0, func_0093F110(func_00824B70()), 0, 0) == 2) {
                func_009B9E50();
                func_00D0C540();
                func_00D0C7B0(hints, 2);
                setMessageStage(3);
            }
            func_009B9E90();
        } else {
            func_008187D0();
            setMessageStage(5);
        }
        break;
    }
    case 5: {
        result = finishMessageBrowser();
        break;
    }
    case 6: {
        if (!messageBrowserClosed()) {
            switch (func_008193E0(0x01ff0005, -1)) {
            case 0:
                break;
            default:
            case 2:
            case 1:
                func_008187D0();
                setMessageStage(5);
                break;
            }
        } else {
            func_008187D0();
            setMessageStage(5);
        }
        break;
    }
    }
    return result;
}
