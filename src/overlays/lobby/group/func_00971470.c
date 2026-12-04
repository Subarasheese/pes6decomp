/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_group_text.h"

void func_00971470(void) {
    LobbyGroupRequestPage *page = D_00A68CD8;
    switch (func_00964530(&D_009FE4A0)) {
    case 0:
    case 1:
        break;
    case 2:
        func_009717C0(3);
        func_0099D030(1);
        break;
    case 3:
        page->result = 1;
        func_009717C0(6);
        break;
    case 4:
        func_00964140();
        func_009717C0(5);
        break;
    }
    if (func_00969B90()) {
        func_00964140();
        func_009717C0(5);
    }
}
