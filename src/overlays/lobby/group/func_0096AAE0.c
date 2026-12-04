/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"

extern s32 func_0093AF70(s32 request);
extern s32 func_0093D4B0(void);
extern s32 func_0099D030(s64 enabled);

void func_0096AAE0(void) {
    LobbyMemberEntry *page = D_00A68CB8;
    s32 request = func_0093D4B0() != 1 ? 1 : 2;
    switch (func_0093AF70(request)) {
    case 0:
        break;
    case 1:
        func_0099D030(0);
        func_009717C0(2);
        break;
    case -1:
        func_0099D030(0);
        page->result = 4;
        func_009717C0(2);
        break;
    }
}
