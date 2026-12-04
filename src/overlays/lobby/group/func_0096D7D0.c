/* compiler: mwcc-3.0.1b198-sdata0 */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"
#include "pes6/netlib_dialog.h"
#include "pes6/lobby_allocation.h"
#include "pes6/clear_bytes.h"

extern s32 func_001C78F8(char *text, const char *format, ...);
extern s32 func_008191A0(const char *text, s32 selection);
extern s32 func_008193E0(s32 message, s32 selection);
extern s32 func_0099C730(s32);
extern s32 func_0099C760(void);
extern s32 func_0099D030(s64 enabled);
extern void func_009B40A0(s32 visible);
extern void func_009E0400(void);
extern void func_009E2CF0(void);
extern s32 func_009E2DA0(void);
extern void func_009E3510(s32 member, s32 mode);

s32 func_0096D7D0(void) {
    s32 result = 0;
    func_00971780();
    switch (func_00971920()) {
    case 0: {
        LobbyGroupSession *page = func_00969AF0();
        func_0099C760();
        func_0099C730(0x020c0016);
        page->result = 0;
        func_009B40A0(0);
        func_0099D030(1);
        func_009717C0(1);
    } break;
    case 1: {
        func_0096D650();
    } break;
    case 2: {
        func_0096D590();
    } break;
    case 3: {
        func_009E3510(func_00969AF0()->member, 3);
        func_009717C0(4);
    } break;
    case 4: {
        LobbyGroupSession *page = func_00969AF0();
        if (!func_00969B90()) {
            switch (func_009E2DA0()) {
            case 0:
                break;
            case 1:
                func_009717C0(5);
                break;
            case 2:
                func_009E2CF0();
                page->message = 0x01fb003e;
                func_009717C0(10);
                break;
            }
        } else {
            func_009E2CF0();
            page->result = 1;
            func_009717C0(9);
        }
    } break;
    case 5: {
        func_0096D450();
    } break;
    case 6: {
        func_0096D300();
    } break;
    case 7: {
        LobbyGroupSession *page = func_00969AF0();
        char text[256];
        clearBytes(text, sizeof(text));
        if (page->message == 0x020d0028) {
            func_001C78F8(text, (const char *)func_001F08B0(page->message),
                          (const char *)func_0093C0B0(func_009E0290()));
        } else {
            func_001C78F8(text, (const char *)func_001F08B0(page->message));
        }
        if (!func_00969B90()) {
            if (func_008191A0(text, -1)) {
                func_009717C0(8);
            }
        } else {
            func_008187D0();
            func_009E2CF0();
            page->result = 1;
            func_009717C0(9);
        }
    } break;
    case 8: {
        func_0096D1C0();
    } break;
    case 9: {
        LobbyGroupSession *page = func_00969AF0();
        func_009E0400();
        result = page->result;
    } break;
    case 10: {
        LobbyGroupSession *page = func_00969AF0();
        if (!func_00969B90()) {
            if (func_008193E0(page->message, -1)) {
                page->result = 1;
                func_009717C0(9);
            }
        } else {
            func_008187D0();
            page->result = 1;
            func_009717C0(9);
        }
    } break;
    }
    func_00971770();
    return result;
}
