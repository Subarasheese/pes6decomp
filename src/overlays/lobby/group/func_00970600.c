/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/lobby_group_text.h"
#include "pes6/lobby_group_session.h"
#include "pes6/netlib_dialog.h"

extern void func_0096F0B0(void), func_0096EFF0(void);

s32 func_00970600(void) {
    s32 result = 0;
    func_00971780();
    switch (func_00971920()) {
    case 0: {
        func_00969AF0()->result = 0;
        func_009717C0(1);
        break;
    }
    case 1: {
        func_0096F0B0();
        break;
    }
    case 2: {
        func_0096EFF0();
        break;
    }
    case 3: {
        LobbyGroupSession *page = func_00969AF0();
        if (!func_00969B90()) {
            if (func_00819370(page->message, -1)) {
                page->result = 1;
                func_009717C0(4);
            }
        } else {
            func_008187D0();
            page->result = 1;
            func_009717C0(4);
        }
        break;
    }
    case 4: {
        result = func_00969AF0()->result;
        break;
    }
    }
    func_00971770();
    return result;
}
