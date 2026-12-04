/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"
#include "pes6/lobby_member_rows.h"
#include "pes6/lobby_competition_team_menu.h"
#include "pes6/netlib_dialog.h"
#include "pes6/lobby_allocation.h"

extern void SD_call(u32 sound);
extern s32 Pes6File_AllChannelsIdle(void);
extern s32 func_008193E0(s32 message, s32 selection);
extern s32 func_008214E0(void);
extern s32 func_00821570(void);
extern s32 func_0093AF70(s32 request);
extern s32 func_0093CCC0(void);
extern s32 func_0099C730(s32);
extern s32 func_0099C760(void);
extern s32 func_0099D030(s64 enabled);
extern void func_009AF870(void);
extern s32 func_009AF9D0(void);
extern void func_009B02F0(void);
extern void func_009B0470(void);
extern void func_009B08E0(s32 mode);
extern void func_009B0910(void);
extern void func_009B40A0(s32 visible);

s32 func_0096B400(void) {
    s32 result = 0;
    func_00971780();
    switch (func_00971920()) {
    case 0: {
        LobbyMemberEntry *page = D_00A68CB8;
        page->result = 0;
        page->active = 0;
        func_009B0910();
        func_009B40A0(0);
        func_0099D030(1);
        func_009717C0(1);
        break;
    }
    case 1: {
        LobbyMemberEntry *page = D_00A68CB8;
        switch (func_0093AF70(0)) {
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
        break;
    }
    case 2: {
        if (Pes6File_AllChannelsIdle()) {
            func_009717C0(3);
        }
        break;
    }
    case 3: {
        LobbyMemberEntry *page = D_00A68CB8;
        func_0099C760();
        func_0099C730(0x020c0002);
        if (!page->active) {
            func_009B08E0(0);
            page->active = 1;
        }
        func_009B0470();
        if (page->result != 4) {
            func_009717C0(4);
        } else {
            SD_call(0x8c008005);
            func_009717C0(11);
        }
        break;
    }
    case 4: {
        CompetitionButtonHint hints[2] = {{5, 0x020c0003}, {6, 0x6c0029}};
        if (!func_00969B90()) {
            if (func_00821570()) {
                func_00D0C540();
                func_00D0C7B0(hints, 2);
                func_009717C0(5);
            }
        } else {
            func_009717C0(5);
        }
        break;
    }
    case 5: {
        func_0096B2E0();
        break;
    }
    case 6: {
        if (func_009AF9D0()) {
            func_009717C0(7);
        }
        break;
    }
    case 7: {
        LobbyMemberEntry *page = D_00A68CB8;
        switch (func_0096B920(func_0093CCC0(), func_0093CBE0())) {
        case 0:
            break;
        case 1:
            func_009717C0(8);
            break;
        case 2:
            page->result = 2;
            func_009717C0(8);
            break;
        case 4:
        default:
            func_009717C0(8);
            break;
        }
        break;
    }
    case 8: {
        LobbyMemberEntry *page = D_00A68CB8;
        if (func_008214E0()) {
            if (page->result != 2) {
                if (!func_009B00D0(0xff, 0)) {
                    func_009AF870();
                    func_0099D030(1);
                    func_009717C0(1);
                }
            } else {
                func_009AF870();
                page->result = 0;
                func_009717C0(4);
            }
        }
        break;
    }
    case 9: {
        if (func_008214E0()) {
            func_009717C0(10);
        }
        break;
    }
    case 10: {
        LobbyMemberEntry *page = D_00A68CB8;
        func_009B02F0();
        result = page->result;
        break;
    }
    case 11: {
        LobbyMemberEntry *page = D_00A68CB8;
        if (func_008193E0(0x01fb003e, -1)) {
            func_009717C0(9);
            page->result = 1;
        }
        if (func_00969B90()) {
            func_008187D0();
            page->result = 1;
            func_009717C0(9);
        }
        break;
    }
    }
    func_00971770();
    return result;
}
