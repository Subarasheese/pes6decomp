/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"
#include "pes6/netlib_dialog.h"

extern u32 func_001C80F0(const char *text);
extern void func_009AF330(char *text, s32 action);
extern void func_009AF5B0(u32 selection);
extern void func_009AF600(s32 direction);
extern void func_009AF730(s32 message);
extern s32 func_00D14030(void);

void func_0096C460(void) {
    LobbyGroupSession *page = func_00969AF0();
    if (!func_00969B90()) {
        switch (func_00D14030()) {
        case 0:
            break;
        case 2:
            func_009AF330(page->text, 2);
            func_009AF5B0(0);
            if (!func_001C80F0(page->text))
                func_009AF730(func_001F08B0(0x020c0030));
            func_009717C0(3);
            break;
        case 1:
            func_009AF330(page->text, 1);
            if (func_001C80F0(page->text)) {
                func_009AF600(0x40);
            } else {
                func_009AF730(func_001F08B0(0x020c0030));
            }
            func_009AF5B0(0);
            func_009717C0(3);
            break;
        }
    } else {
        if (func_00969B90()) {
            func_009AF330(page->text, 2);
            func_009717C0(10);
        }
    }
}
