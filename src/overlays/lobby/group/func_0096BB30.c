/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"
#include "pes6/lobby_competition_team_menu.h"
#include "pes6/lobby_allocation.h"

extern s32 func_008214E0(void);
extern s32 func_00821570(void);
extern s32 func_0099C730(s32);
extern s32 func_0099C760(void);
extern s32 func_009AFB90(void);
extern void func_009B40A0(s32 visible);
extern void func_009B4D60(s32 index);
extern void func_009B4E80(void);

s32 func_0096BB30(void) {
    s32 result = 0;
    func_00971780();
    switch (func_00971920()) {
    case 0: {
        D_00A68CB8 = func_0099C7F0(sizeof(*D_00A68CB8));
        func_009717C0(1);
        break;
    }
    case 1: {
        LobbyMemberEntry *page = D_00A68CB8;
        CompetitionButtonHint hints[2] = {{5, 0x6c0024}, {6, 0x6c0029}};
        func_00D0C540();
        func_00D0C7B0(hints, 2);
        func_0099C760();
        func_0099C730(0x01f70091);
        func_009B4ED0(0x020c0001, func_009AFBC0(), func_009AFB90());
        func_009B4D60(page->selection);
        func_009B40A0(1);
        func_009717C0(2);
        break;
    }
    case 2: {
        if (!func_00969B90()) {
            if (func_00821570()) {
                func_009717C0(3);
            }
        } else {
            func_009717C0(3);
        }
        break;
    }
    case 3: {
        func_0096B7E0();
        break;
    }
    case 4: {
        if (func_008214E0()) {
            func_009717C0(5);
        }
        break;
    }
    case 5: {
        LobbyMemberEntry *page = D_00A68CB8;
        func_009B4E80();
        switch (page->action) {
        case 0:
            func_009717C0(6);
            break;
        case 1:
            func_009717C0(8);
            break;
        case 4:
            func_009717C0(9);
            break;
        }
        break;
    }
    case 6: {
        func_009717C0(7);
        break;
    }
    case 7: {
        LobbyMemberEntry *page = D_00A68CB8;
        s32 (*handlers[4])(void) = {func_0096B400, func_0096AB80, func_0096E600, func_0096A430};
        switch (handlers[page->selection]()) {
        case 0:
            break;
        case 1:
            func_009717C0(1);
            break;
        case 4:
            page->action = 4;
            func_009717C0(1);
            break;
        }
        break;
    }
    case 8: {
        result = D_00A68CB8->action;
        if (D_00A68CB8)
            func_0099C7C0(D_00A68CB8);
        break;
    }
    }
    func_00971770();
    return result;
}
