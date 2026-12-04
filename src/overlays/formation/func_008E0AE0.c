/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_review_list.h"

s32 func_008E0AE0(FormationSelection *page, s32 cursor, s32 allow) {
    u8 row, index;
    if (!page)
        return 0;
    row = page->second;
    switch (func_008D90A0(cursor) & 0x60) {
    case 0x40:
        SD_call(0x84008401);
        return 1;
    case 0x20:
        if (!func_008E1B90(&page->pages.list, D_008EC400[page->first][row])) {
            SD_call(0x8c008005);
            return 5;
        }
        SD_call(0x84028400);
        index = D_008EC400[page->first][row];
        switch (index) {
        case 14:
            return 2;
        case 15:
            return 6;
        case 2:
            page->labelMasks[2] ^= 1;
            page->labelMasks[3] = 0;
            break;
        case 3:
            page->labelMasks[3] ^= 1;
            page->labelMasks[2] = 0;
            break;
        case 10:
            page->labelMasks[10] ^= 1;
            page->labelMasks[11] = 0;
            break;
        case 11:
            page->labelMasks[11] ^= 1;
            page->labelMasks[10] = 0;
            break;
        case 8:
            page->labelMasks[8] = 1;
            page->labelMasks[9] = 0;
            break;
        case 9:
            page->labelMasks[9] = 1;
            page->labelMasks[8] = 0;
            break;
        default:
            page->labelMasks[index] ^= 1;
            break;
        }
        refreshFormationMasks(page);
        break;
    }
    switch (func_008D9300(cursor)) {
    case 1:
        row += D_003E793C[page->first];
        row--;
        break;
    case 2:
        row++;
        break;
    case 4:
    case 8:
        if (page->first || row < 8)
            page->first ^= 1;
        break;
    default:
        return 0;
    }
    SD_call(0x8400f802);
    func_008E03A0(page, row, allow);
    return 3;
}
