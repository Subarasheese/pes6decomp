/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/lobby_member_entry.h"
#include "pes6/netlib_dialog.h"
#include "pes6/lobby_competition_team_menu.h"
#include "pes6/lobby_allocation.h"

extern void func_009AF7C0(s32 member, const char *name, s32 message);
extern void func_009AF770(void);
extern s32 func_009AF490(s32 selection);
extern s32 func_00821570(void);
extern s32 func_008214E0(void);

s32 func_0096B920(s32 member, const char *name) {
    s32 result = 0;
    switch (D_003EACA4) {
    case 0: {
        CompetitionButtonHint hints[2] = {{5, 0x6c0024}, {6, 0x6c0029}};
        LobbyMemberEntry *entry;
        func_00D0C540();
        func_00D0C7B0(hints, 2);
        entry = func_0099C7F0(sizeof(*entry));
        D_00A68CB0 = entry;
        entry->result = 0;
        func_009AF7C0(member, name, func_001F08B0(0x1f700a0));
        D_003EACA4 = 1;
        break;
    }
    case 1: {
        if (!func_00969B90()) {
            if (func_00821570())
                D_003EACA4 = 2;
        } else {
            D_003EACA4 = 2;
        }
        break;
    }
    case 2: {
        func_0096B1A0();
        break;
    }
    case 3: {
        if (func_009AF490(0))
            D_003EACA4 = 4;
        break;
    }
    case 4: {
        func_0096B0C0();
        break;
    }
    case 5: {
        func_0096AFC0();
        break;
    }
    case 6: {
        func_0096AEC0(member);
        break;
    }
    case 7: {
        LobbyMemberEntry *entry = D_00A68CB0;
        if (!func_00969B90()) {
            if (func_00819370(entry->message, -1))
                D_003EACA4 = 9;
        } else {
            func_008187D0();
            entry->result = 1;
            D_003EACA4 = 9;
        }
        break;
    }
    case 8: {
        func_0096AE10();
        break;
    }
    case 9: {
        if (func_008214E0())
            D_003EACA4 = 10;
        break;
    }
    case 10: {
        LobbyMemberEntry *entry = D_00A68CB0;
        func_009AF770();
        D_003EACA4 = 0;
        result = entry->result;
        if (entry)
            func_0099C7C0(entry);
        break;
    }
    }
    return result;
}
