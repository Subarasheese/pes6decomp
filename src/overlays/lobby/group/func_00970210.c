/* compiler: mwcc-3.0.1b198-sdata0 */
#pragma inline_depth(8)
#include "pes6/lobby_group_choices.h"
#include "pes6/lobby_member_directory.h"
#include "pes6/lobby_competition_team_menu.h"

extern void func_009B4E80(void);
extern s32 func_00821570(void);
extern s32 func_0099C730(s32 message), func_0099C760(void);

s32 func_00970210(void) {
    s32 result = 0;
    func_00971780();
    switch (func_00971920()) {
    case 0: {
        LobbyGroupChoicePage *page = D_00A68CC8;
        CompetitionButtonHint hints[2] = {{5, 0x6c0024}, {6, 0x6c0029}};
        func_00D0C540();
        func_00D0C7B0(hints, 2);
        func_0099C760();
        func_0099C730(0x01f70091);
        page->result = 0;
        func_009B4ED0(0x01f70099, func_009B19C0(), func_009B19B0());
        func_009717C0(1);
        break;
    }
    case 1: {
        LobbyGroupChoicePage *page = D_00A68CC8;
        if (!func_00969B90()) {
            if (func_00821570())
                func_009717C0(2);
        } else {
            page->result = 1;
            func_009717C0(4);
        }
        break;
    }
    case 2: {
        func_00970100();
        break;
    }
    case 3: {
        func_0096FF80();
        break;
    }
    case 4: {
        result = D_00A68CC8->result;
        func_009B4E80();
        break;
    }
    }
    func_00971770();
    return result;
}
