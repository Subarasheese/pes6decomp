/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/lobby_member_entry.h"
#include "pes6/netlib_dialog.h"

extern void func_009AF5B0(u32 mode);
extern void func_009AF600(s32 direction);
extern void func_009AF330(char *text, s32 mode);
extern s32 func_00D14030(void);
extern s32 func_001C80F0(const char *text);

void func_0096B0C0(void) {
    LobbyMemberEntry *page = D_00A68CB0;
    if (!func_00969B90()) {
        switch (func_00D14030()) {
        case 0:
            break;
        case 2:
            func_009AF330(page->text, 2);
            func_009AF5B0(0);
            D_003EACA4 = 2;
            break;
        case 1:
            func_009AF330(page->text, 1);
            if (func_001C80F0(page->text))
                func_009AF600(0x40);
            func_009AF5B0(0);
            D_003EACA4 = 2;
            break;
        }
    } else if (func_00969B90()) {
        page->result = 1;
        func_009AF330(page->text, 2);
        D_003EACA4 = 9;
    }
}
