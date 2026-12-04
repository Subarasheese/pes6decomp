/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"
#include "pes6/netlib_dialog.h"
#include "pes6/lobby_allocation.h"

extern void SD_call(u32 sound);
extern s32 func_008193E0(s32 message, s32 selection);
extern s32 func_0093BFA0(s32 member);
extern s32 func_0099C730(s32);
extern s32 func_0099C760(void);
extern s32 func_0099D030(s64 enabled);
extern void func_009B40A0(s32 visible);
extern void func_009E0260(void);
extern void func_009E0370(s32 count, s32 selection);
extern void func_009E0400(void);

s32 func_0096E600(void) {
    s32 result = 0;
    func_00971780();
    switch (func_00971920()) {
    case 0: {
        LobbyGroupSession *page = func_00969AF0();
        func_0099C760();
        func_0099C730(0x020c0019);
        page->result = 0;
        func_009B40A0(0);
        func_0099D030(1);
        func_009717C0(1);
    } break;
    case 1: {
        func_0096CB80();
    } break;
    case 2: {
        func_0096CAD0();
    } break;
    case 3: {
        func_0096C9A0();
    } break;
    case 4: {
        LobbyGroupSession *page = func_00969AF0();
        switch (func_0093BFA0(page->member)) {
        case 0:
            break;
        case 1:
            func_0099D030(0);
            page->message = 0x01fb0047;
            func_009717C0(5);
            break;
        case -1:
            SD_call(0x8c008005);
            func_0099D030(0);
            page->message = 0x01fb003e;
            func_009717C0(5);
            break;
        }
    } break;
    case 5: {
        LobbyGroupSession *page = func_00969AF0();
        if (!func_00969B90()) {
            if (func_008193E0(page->message, -1)) {
                page->result = 1;
                func_009E0260();
                func_009E0370(func_0093C030(), -1);
                func_009717C0(6);
            }
        } else {
            func_008187D0();
            page->result = 1;
            func_009717C0(7);
        }
    } break;
    case 6: {
        func_0096C880();
    } break;
    case 7: {
        LobbyGroupSession *page = func_00969AF0();
        func_009E0400();
        func_009B40A0(1);
        result = page->result;
    } break;
    case 8: {
        LobbyGroupSession *page = func_00969AF0();
        if (!func_00969B90()) {
            if (func_008193E0(page->message, -1)) {
                page->result = 1;
                func_009717C0(7);
            }
        } else {
            func_008187D0();
            page->result = 1;
            func_009717C0(7);
        }
    } break;
    }
    func_00971770();
    return result;
}
