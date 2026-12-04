/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_group_text.h"
#include "pes6/lobby_allocation.h"
#include "pes6/netlib_dialog.h"

LobbyGroupRequestPrompt D_009FE4A0 = {{0, 0, 0}, {0, 0, 0x30, 0x80, 0x30, 2, 1}};
extern s32 func_008214E0(void);
extern s32 func_00821570(void);

s32 func_00971540(void) {
    s32 result = 0;
    func_00971780();
    switch (func_00971920()) {
    case 0: {
        LobbyGroupRequestPage *page;
        func_0099C760();
        func_0099C730(0x01fc000f);
        page = func_0099C7F0(sizeof(*page));
        D_00A68CD8 = page;
        page->message = 0;
        page->result = 0;
        D_009FE4A0.labels[0] = func_001F08B0(0x01f70000);
        D_009FE4A0.labels[1] = func_001F08B0(0x020c0006);
        D_009FE4A0.labels[2] = func_001F08B0(0x01f40011);
        func_009717C0(1);
        break;
    }
    case 1: {
        if (!func_00969B90()) {
            if (func_00821570())
                func_009717C0(2);
        } else
            func_009717C0(2);
        break;
    }
    case 2: {
        func_00971470();
        break;
    }
    case 3: {
        func_00971370();
        break;
    }
    case 4: {
        LobbyGroupRequestPage *page = D_00A68CD8;
        if (!func_00969B90()) {
            if (func_00819370(page->message, -1))
                func_009717C0(5);
        } else {
            func_008187D0();
            func_009717C0(5);
        }
        break;
    }
    case 5: {
        LobbyGroupRequestPage *page = D_00A68CD8;
        switch (func_00964530(&D_009FE4A0)) {
        case 0:
        case 2:
        case 3:
            break;
        case 1:
        case 4:
            func_009717C0(6);
            page->result = 1;
            break;
        }
        break;
    }
    case 6: {
        if (func_008214E0())
            func_009717C0(7);
        break;
    }
    case 7: {
        result = D_00A68CD8->result;
        if (D_00A68CD8)
            func_0099C7C0(D_00A68CD8);
        break;
    }
    }
    func_00971770();
    return result;
}
