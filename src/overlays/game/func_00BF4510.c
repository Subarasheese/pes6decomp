/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_highlights.h"

extern u8 D_00CBD750[];
extern s32 func_00C01090(s32 flag);
extern void func_009B4630(u8 selection), func_009B3F70(void), func_00BC8C50(u32 slot);

#define SELECT_HIGHLIGHT_EVENT(event)                                                              \
    do {                                                                                           \
        selection = func_00C008A0(event);                                                          \
        slot = func_00C00640(event);                                                               \
    } while (0)

void func_00BF4510(void) {
    s32 selection, slot;
    switch (D_00CBD750[0]) {
    case 0:
        SELECT_HIGHLIGHT_EVENT(0);
        break;
    case 1:
        SELECT_HIGHLIGHT_EVENT(10);
        break;
    case 2:
        SELECT_HIGHLIGHT_EVENT(11);
        break;
    case 3:
        SELECT_HIGHLIGHT_EVENT(2);
        break;
    case 4:
        SELECT_HIGHLIGHT_EVENT(3);
        break;
    case 5:
        SELECT_HIGHLIGHT_EVENT(4);
        break;
    case 6:
        SELECT_HIGHLIGHT_EVENT(6);
        break;
    case 7:
        SELECT_HIGHLIGHT_EVENT(5);
        break;
    case 8:
        SELECT_HIGHLIGHT_EVENT(8);
        break;
    case 9:
        SELECT_HIGHLIGHT_EVENT(9);
        break;
    case 10:
        if (!func_00C01090(26) && !func_00C01090(27)) {
            SELECT_HIGHLIGHT_EVENT(20);
        } else {
            SELECT_HIGHLIGHT_EVENT(24);
        }
        break;
    case 11:
        if (!func_00C01090(26) && !func_00C01090(27)) {
            SELECT_HIGHLIGHT_EVENT(24);
        } else {
            selection = 12;
            slot = 0;
        }
        break;
    case 12:
        SELECT_HIGHLIGHT_EVENT(30);
        break;
    case 13:
        SELECT_HIGHLIGHT_EVENT(28);
        break;
    case 14:
        SELECT_HIGHLIGHT_EVENT(31);
        break;
    case 15:
        SELECT_HIGHLIGHT_EVENT(32);
        break;
    case 16:
        SELECT_HIGHLIGHT_EVENT(33);
        break;
    case 17:
        SELECT_HIGHLIGHT_EVENT(7);
        break;
    case 18:
        SELECT_HIGHLIGHT_EVENT(45);
        break;
    default:
        selection = 12;
        slot = 0;
        break;
    }
    if (selection != 12) {
        if ((u32)selection - 8U < 3U) {
            HighlightRequest *request = func_00BC8DB0(slot);
            if (request->state) {
                func_009B4630((u8)selection);
                func_00BC8C50(request->slot);
                func_00BC8D40(request, 1);
                func_009B3F70();
            }
        } else {
            func_009B4630((u8)selection);
            func_009B3F70();
        }
    }
}
