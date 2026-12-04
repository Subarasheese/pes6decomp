/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_review_list.h"

extern s32 func_008B4920(void), func_008B93A0(void);
extern void func_008E1C70(FormationList *list, u8 index);

void func_008E03A0(FormationSelection *page, u8 row, s32 allow) {
    s32 index;
    s32 message;
    row = (u32)row % D_003E793C[page->first];
    page->second = row;
    index = D_008EC400[page->first][row];
    func_008E1C70(&page->pages.list, index);
    if (func_008E1B90(&page->pages.list, index)) {
        func_008E1630(&page->pages.pitch.legend,
                      func_001F08B0(((const s32 *)page->layout)[(u8)index]));
    } else {
        if ((s16)func_008B9660() == 8)
            message = 0x011d0026;
        else if (func_008BC3B0())
            message = 0x011d0027;
        else if (!func_008B93A0() && (u8)index == 7)
            message = 0x011d0028;
        else if (func_008B4920() && (u8)index == 13)
            message = 0x011d002b;
        else if (allow)
            message = 0x011d0013;
        else
            message = 0x011d0025;
        func_008E1630(&page->pages.pitch.legend, func_001F08B0(message));
    }
}
