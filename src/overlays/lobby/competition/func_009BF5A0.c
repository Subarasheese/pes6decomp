/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_text_form.h"

extern u32 D_003EAD24;
extern s32 func_00817AD0(s32 message);

u32 func_009BF5A0(s32 mode) {
    u32 event = 0;
    s32 response;

    D_003EAD28 = 0;
    switch (D_003EAD24) {
    case 0:
        D_003EAD24 = 1;
        break;
    case 1:
        D_003EAD24 = 2;
        break;
    case 2:
        D_003EAD24 = 3;
        break;
    case 3:
        if (func_009C0F40(mode))
            D_003EAD24 = 4;
        else
            event = 7;
        break;
    case 4:
        event = 1;
        break;
    case 5:
        switch (func_009BFC80()) {
        case 0:
            event = 0;
            break;
        case 1:
            D_003EAD24 = 9;
            break;
        case 2:
            D_003EAD24 = 6;
            break;
        case 3:
            D_003EAD24 = 8;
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
        D_003EAD24 = 7;
        break;
    case 7:
        response = func_009BFC80();
        event = 2;
        switch (response) {
        case 0:
            break;
        case 1:
            D_003EAD24 = 9;
            event = 0;
            break;
        case 2:
            break;
        case 3:
            D_003EAD24 = 8;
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
        func_009BF820(0);
        switch (func_00817AD0(mode == 1 ? 0x2c00a8 : 0x01ff000a)) {
        case 2:
            event = 4;
            break;
        case 3:
        case 1:
            func_009BF900();
            D_003EAD24 = 5;
            func_009BF820(1);
            break;
        }
        break;
    case 10:
        D_003EAD24 = 11;
        break;
    case 11:
        func_009C0EC0();
        D_003EAD24 = 0;
        event = 5;
        D_003EAD28 = 1;
        break;
    default:
        event = 7;
        break;
    }
    func_009C08B0();
    return event;
}
