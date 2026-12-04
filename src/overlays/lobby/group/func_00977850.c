/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_group_text.h"
#include "pes6/lobby_member_directory.h"
#include "pes6/lobby_allocation.h"
#include "pes6/netlib_dialog.h"

extern void *func_001C48E8(void *dest, s32 value, u32 size);
extern void func_009AF7C0(s32 member, const char *name, s32 message), func_009AF770(void),
    func_009B40A0(s32 visible);
extern s32 func_009AF490(s32 selection);
extern s32 func_008214E0(void);
extern s32 func_00821570(void);

s32 func_00977850(void) {
    s32 result = 0;
    func_00971780();
    switch (func_00971920()) {
    case 0: {
        LobbyGroupTextPage *page;
        const char *name;
        D_00A68D50 = func_0099C7F0(sizeof(*D_00A68D50));
        func_0099C760();
        func_0099C730(0x020c001f);
        page = D_00A68D50;
        page->message = 0;
        page->result = 0;
        func_001C48E8(page->text, 0, sizeof(page->text));
        name = func_0093CBE0();
        func_009AF7C0(0, name, func_001F08B0(0x020c002f));
        func_009B40A0(0);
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
        func_00977700();
        break;
    }
    case 3: {
        if (func_009AF490(0))
            func_009717C0(4);
        break;
    }
    case 4: {
        func_009775D0();
        break;
    }
    case 5: {
        func_009774C0();
        break;
    }
    case 6: {
        func_00977400();
        break;
    }
    case 7: {
        LobbyGroupTextPage *page = D_00A68D50;
        if (!func_00969B90()) {
            if (func_00819370(page->message, -1)) {
                func_009717C0(9);
                page->result = 1;
            }
        } else {
            func_008187D0();
            func_009717C0(9);
            page->result = 1;
        }
        break;
    }
    case 8: {
        func_00977350();
        break;
    }
    case 9: {
        if (func_008214E0())
            func_009717C0(10);
        break;
    }
    case 10: {
        LobbyGroupTextPage *page = D_00A68D50;
        func_009AF770();
        result = page->result;
        if (page)
            func_0099C7C0(page);
        break;
    }
    }
    func_00971770();
    return result;
}
