/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/lobby_member_display.h"
#include "pes6/lobby_allocation.h"

extern LobbyMemberList *D_00A7DB80[];
extern u8 D_00A7DB88[], D_00A7DB90[];
extern s32 func_00821570(void), func_008214E0(void), func_008356B0(void),
    func_008193E0(s32 message, s32 options);
extern void func_009E5210(void), func_0099AE80(void *panel), func_002DC1D0(void *list),
    func_001D4E00(void *resource);

static inline void releaseMemberScreenResources(LobbyMemberList *screen)
{
    if (screen) {
        if (screen->panel) {
            func_0099AE80(screen->panel);
            screen->panel = 0;
        }
        if (screen->list) {
            func_002DC1D0(screen->list);
            screen->list = 0;
        }
        func_009A9320(screen->rows, 5);
        releaseMemberCursor(&screen->cursor);
        func_009A9320(&screen->detail, 1);
        func_009E5210();
        if (screen->resource) {
            func_001D4E00(screen->resource);
            screen->resource = 0;
        }
    }
}

s32 func_009A4E10(s32 mode, s32 *selectedId)
{
    s32 result = 0;
    LobbyMemberList *screen;
    switch (D_00A7DB88[0]) {
    case 0:
        D_00A7DB88[0] = 1;
        break;
    case 1:
        D_00A7DB88[0] = 2;
        break;
    case 2:
        D_00A7DB88[0] = 3;
        break;
    case 3:
        D_00A7DB80[0] = func_009A9990(mode, selectedId);
    /* fall through */
    case 4:
        func_009A70F0();
        D_00A7DB90[0] = 0;
        D_00A7DB88[0] = 5;
        break;
    case 5:
        if (func_00821570())
            D_00A7DB88[0] = 6;
        break;
    case 6: {
        u8 outcome = func_009A6840(D_00A7DB80[0]);
        D_00A7DB90[0] = outcome;
        if (outcome) {
            D_00A7DB88[0] = 7;
            break;
        }
        if (D_00A7DB80[0]->refreshTick == func_008356B0()) {
            screen = D_00A7DB80[0];
            switch (screen->stage) {
            case 0:
                func_0098CAE0();
                screen->stage = 25;
                screen->choiceStage = 28;
                break;
            case MEMBER_DETAILS:
                func_0098CAE0();
                screen->choiceStage = 11;
                screen->stage = MEMBER_POLL_SELECTION;
                break;
            }
        }
        break;
    }
    case 7:
        if (func_008214E0()) {
            func_009A91A0(D_00A7DB80[0], 0);
            D_00A7DB88[0] = 8;
        }
        break;
    case 8:
        screen = D_00A7DB80[0];
        if (screen) {
            *selectedId = screen->selectedId;
            releaseMemberScreenResources(screen);
            if (screen)
                func_0099C7C0(screen);
            D_00A7DB80[0] = 0;
        }
        D_00A7DB88[0] = 9;
        break;
    case 9:
        D_00A7DB88[0] = 10;
        break;
    case 10:
        D_00A7DB80[0] = 0;
        D_00A7DB88[0] = 0;
        result = D_00A7DB90[0];
        break;
    case 11:
        if (func_008193E0(0x01FB003E, -1))
            D_00A7DB88[0] = 7;
        break;
    default:
        D_00A7DB88[0] = 7;
        break;
    }
    return result;
}
