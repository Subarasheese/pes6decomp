/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_group_choices.h"
#include "pes6/lobby_member_directory.h"
#include "pes6/lobby_competition_team_menu.h"

extern s32 func_0093D4B0(void), func_0093B9E0(void);
extern void func_009B4D60(s32 index), func_009B40A0(s32 visible), func_009B1A60(s32 mode);
extern s32 func_0099C730(s32 message), func_0099C760(void);

void func_009704D0(void) {
    LobbyGroupChoicePage *page = D_00A68CC8;
    CompetitionButtonHint hints[2] = {{5, 0x6c0024}, {6, 0x6c0029}};
    func_00D0C540();
    func_00D0C7B0(hints, 2);
    func_0099C760();
    func_0099C730(0x01f70091);
    func_009B4ED0(0x01fc0005, func_009B19E0(), func_009B19D0());
    func_009B4D60(page->optionIndex);
    if (func_0093D4B0())
        func_009B40A0(1);
    else
        func_009B40A0(0);
    if (func_0093B9E0())
        func_009B1A60(1);
    else
        func_009B1A60(0);
    if (!func_00969B90())
        func_009717C0(2);
    else {
        page->result = 1;
        func_009717C0(4);
    }
}
