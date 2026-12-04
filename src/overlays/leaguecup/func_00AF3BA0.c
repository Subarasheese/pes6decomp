/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u8 reserved00[0x20];
    s32 selection;
    u8 reserved24[0x8c - 0x24];
    u8 result;
} CupDrawSelection;

extern CupDrawSelection *D_003EAD48;
extern s32 func_008C9E80(s32 selection), func_00AF40F0(void);

u8 func_00AF3BA0(void)
{
    CupDrawSelection *page = D_003EAD48;
    if (page == 0)
        return 2;
    func_008C9E80(page->selection);
    if (func_00AF40F0() == 1)
        return page->result;
    return 2;
}
