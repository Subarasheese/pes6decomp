/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_scout_ability_page.h"
extern void SD_call(u32 sound);
extern void func_00B6F810(s32 mode, s32 page);
s32 func_00B28550(void) {
    MasterScoutAbilityPage *page = scoutAbilityPage();
    s32 field;
    if (!page)
        return 0;
    switch (page->mode) {
    case 1:
        page->mode = 3;
        SD_call(0x84028400);
        break;
    case 0: /* Navigation keeps row + first within the 30 selectable abilities. */
        switch (page->row + page->first) {
        case 0:
            field = 14;
            break;
        case 1:
            field = 15;
            break;
        case 2:
            field = 16;
            break;
        case 3:
            field = 17;
            break;
        case 4:
            field = 18;
            break;
        case 5:
            field = 19;
            break;
        case 6:
            field = 20;
            break;
        case 7:
            field = 21;
            break;
        case 8:
            field = 22;
            break;
        case 9:
            field = 23;
            break;
        case 10:
            field = 24;
            break;
        case 11:
            field = 25;
            break;
        case 12:
            field = 26;
            break;
        case 13:
            field = 27;
            break;
        case 14:
            field = 28;
            break;
        case 15:
            field = 29;
            break;
        case 16:
            field = 30;
            break;
        case 17:
            field = 31;
            break;
        case 18:
            field = 32;
            break;
        case 19:
            field = 33;
            break;
        case 20:
            field = 34;
            break;
        case 21:
            field = 35;
            break;
        case 22:
            field = 36;
            break;
        case 23:
            field = 37;
            break;
        case 24:
            field = 38;
            break;
        case 25:
            field = 39;
            break;
        case 26:
            field = 40;
            break;
        case 27:
            field = 41;
            break;
        case 28:
            field = 42;
            break;
        case 29:
            field = 43;
            break;
        }
        page->mode = 2;
        func_00B27A50(2);
        func_00B6F810(field, page->row);
        SD_call(0x84028400);
        break;
    }
    return 0;
}
