/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_member_directory.h"
#include "pes6/netlib_dialog.h"

extern void SD_call(u32 sound), func_009B40A0(s32 visible), func_009E0400(void);
extern s32 func_008193E0(s32 message, s32 selection), func_00950BA0(void),
    func_0099C730(s32 message), func_0099C760(void);
extern LobbyDirectoryResult *func_009B1840(s32 index, LobbyDirectoryResult *result);
s32 func_0096E9B0(void) {
    s32 count;
    s32 stage;
    s32 result;
    LobbyGroupSession *closingPage;
    LobbyGroupSession *listPage;
    LobbyGroupSession *confirmPage;

    result = 0;
    func_00971780();
    stage = func_00971920();
    switch (stage) {
    case 0:
        listPage = func_00969AF0();
        func_0099C760();
        func_0099C730(0x020C001D);
        listPage->result = 0;
        func_009B40A0(0);
        count = func_0093C740();
        func_009E0430(count, func_00950BA0() - 1, func_009B1840, 0);
        if (func_0093C740() != 0) {
            func_009717C0(1);
        } else {
            SD_call(0x8C008005);
            func_009717C0(2);
        }
        break;
    case 1:
        func_0096C0C0();
        break;
    case 2:
        confirmPage = func_00969AF0();
        if (func_00969B90() == 0) {
            if (func_008193E0(0x020D0018, -1) != 0) {
                confirmPage->result = 1;
                func_009717C0(5);
            }
        } else {
            func_008187D0();
            confirmPage->result = 1;
            func_009717C0(5);
        }
        break;
    case 4:
        func_0096BFF0();
        break;
    case 5:
        closingPage = func_00969AF0();
        func_009E0400();
        func_009B40A0(1);
        result = closingPage->result;
        break;
    }
    func_00971770();
    return result;
}
