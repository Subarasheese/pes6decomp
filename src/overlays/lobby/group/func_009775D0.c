/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_group_text.h"
#include "pes6/netlib_dialog.h"

extern void func_009AF330(char *text, s32 action), func_009AF730(s32 message);
extern s32 func_00D14030(void);

void func_009775D0(void) {
    LobbyGroupTextPage *page = D_00A68D50;
    if (!func_00969B90()) {
        switch (func_00D14030()) {
        case 0:
            break;
        case 2:
            func_009AF330(page->text, 2);
            func_009AF5B0(0);
            if (!func_001C80F0(page->text))
                func_009AF730(func_001F08B0(0x020c002f));
            func_009717C0(2);
            break;
        case 1:
            func_009AF330(page->text, 1);
            if (func_001C80F0(page->text)) {
                func_009AF600(0x40);
            } else {
                func_009AF730(func_001F08B0(0x020c002f));
            }
            func_009AF5B0(0);
            func_009717C0(2);
            break;
        }
    } else {
        if (func_00969B90()) {
            page->result = 1;
            func_009AF330(page->text, 2);
            func_009717C0(9);
        }
    }
}
