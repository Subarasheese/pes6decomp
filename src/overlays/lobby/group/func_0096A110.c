/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"
#include "pes6/netlib_dialog.h"

extern s32 func_001C78F8(char *text, const char *format, ...);
extern s32 func_008186E0(s32 text, s32 accept, s32 cancel, s32 selection, s32 mode);
extern s32 func_0099D030(s64 enabled);
extern void func_009AFC00(u32 selection);
extern s32 func_009AFF10(void);

void func_0096A110(void) {
    char text[256];
    LobbyMemberEntry *page = D_00A68CB8;
    func_001C78F8(text, (const char *)func_001F08B0(0x020d0011), func_0093AF20(func_009AFF10()));
    {
        s32 accept = func_001F08B0(0x6c0006);
        switch (func_008186E0((s32)text, accept, func_001F08B0(0x6c0007), 0, 0)) {
        case 0:
        case 1:
            break;
        case 2:
            func_009717C0(7);
            func_0099D030(1);
            break;
        case 3:
            func_009AFC00(0);
            func_009717C0(5);
            break;
        }
    }
    if (func_00969B90()) {
        func_00817C00();
        func_0099D030(0);
        page->result = 1;
        func_009717C0(9);
    }
}
