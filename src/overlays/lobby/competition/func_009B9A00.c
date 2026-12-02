/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_room_entry.h"

extern s32 D_00A7DC18[], D_00A7DC20[];
extern s32 func_009B9470(s32 mode), func_009B8700(void), func_00817AD0(s32 message);
extern s32 func_009B8610(void), func_009B93F0(void);
extern void func_009B83B0(void), func_009B8F80(void);

u32 func_009B9A00(s32 mode)
{
    u32 event = 0;
    s32 response;

    D_00A7DC20[0] = 0;
    switch (D_00A7DC18[0]) {
    case 0:
        D_00A7DC18[0] = 1;
        break;
    case 1:
        D_00A7DC18[0] = 2;
        break;
    case 2:
        D_00A7DC18[0] = 3;
        break;
    case 3:
        if (func_009B9470(mode))
            D_00A7DC18[0] = 4;
        else
            event = 7;
        break;
    case 4:
        event = 1;
        break;
    case 5:
        switch (func_009B8700()) {
        case 0:
            event = 0;
            break;
        case 1:
            D_00A7DC18[0] = 9;
            break;
        case 2:
            D_00A7DC18[0] = 6;
            break;
        case 3:
            D_00A7DC18[0] = 8;
            break;
        case 4:
            event = 7;
            break;
        default:
            event = 7;
            break;
        }
        break;
    case 6:
        D_00A7DC18[0] = 7;
        break;
    case 7:
        response = func_009B8700();
        event = 2;
        switch (response) {
        case 0:
            break;
        case 1:
            D_00A7DC18[0] = 9;
            event = 0;
            break;
        case 2:
            break;
        case 3:
            D_00A7DC18[0] = 8;
            event = 0;
            break;
        case 4:
            event = 7;
            break;
        default:
            event = 7;
            break;
        }
        break;
    case 8:
        event = 3;
        break;
    case 9:
        switch (func_00817AD0(0x01ff000a)) {
        case 2:
            event = 4;
            break;
        case 3:
        case 1:
            func_009B8610();
            func_009B83B0();
            D_00A7DC18[0] = 5;
            break;
        }
        break;
    case 10:
        D_00A7DC18[0] = 11;
        break;
    case 11:
        func_009B93F0();
        D_00A7DC18[0] = 0;
        event = 5;
        D_00A7DC20[0] = 1;
        break;
    default:
        event = 7;
        break;
    }
    func_009B8F80();
    return event;
}
