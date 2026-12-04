/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"
#include "pes6/netlib_dialog.h"

extern s32 func_001C78F8(char *text, const char *format, ...);
extern s32 func_008186E0(s32 text, s32 accept, s32 cancel, s32 selection, s32 mode);
extern s32 func_0099D030(s64 enabled);
extern void func_009E0260(void);

void func_0096C9A0(void) {
    char text[256];
    LobbyGroupSession *page = func_00969AF0();
    s32 accept = func_001F08B0(0x6c0006);
    s32 cancel = func_001F08B0(0x6c0007);
    func_001C78F8(text, (const char *)func_001F08B0(0x020d0012),
                  (const char *)func_0093C020(func_009E0290()));
    if (!func_00969B90()) {
        switch (func_008186E0((s32)text, accept, cancel, 0, 1)) {
        case 0:
        case 1:
            break;
        case 2:
            func_009717C0(4);
            func_0099D030(1);
            break;
        case 3:
            func_009E0260();
            func_009717C0(2);
            break;
        }
    } else {
        func_00817C00();
        page->result = 1;
        func_009717C0(7);
    }
}
