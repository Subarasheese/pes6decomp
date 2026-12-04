/* compiler: mwcc-3.0.1b210 */
#include "pes6/competition_match_flags.h"
#include "pes6/cup_resource_panel.h"

extern s32 func_0094C7B0(void), func_009A8570(void);
extern u32 func_009A5FE0(void);
extern u8 func_00AEC4E0(void);
extern void func_00AE8B70(void), func_00958000(u8 screen), func_009A8530(void);
extern s32 func_00AE8190(s32 selection);

static inline u8 takeCupPage(u8 page) {
    func_009A8530();
    return page;
}
static inline void chooseCupScreen(u8 normal, u8 flagged, u8 special) {
    if (func_009A5FE0())
        func_00958000(special);
    else if ((u64)D_003E77B0->flags & 8)
        func_00958000(flagged);
    else
        func_00958000(normal);
}
u8 func_00B10DF0(void) {
    CupResourcePanel *page = D_003EAD6C;
    if (!page)
        return 0;
    func_00AE8B70();
    D_003E7B0C->selection = (u8)page->selection;
    if (page->phase == 1) {
        func_00AE87A0(0);
    } else {
        func_00AE87A0(1);
        func_00AE8190(page->selection);
        if (func_0094C7B0() == 0x36)
            chooseCupScreen(0x66, 0x68, 0x67);
        else if (func_0094C7B0() == 0x37)
            chooseCupScreen(0x6e, 0x70, 0x6f);
        else if (func_0094C7B0() == 0x39)
            chooseCupScreen(0x77, 0x79, 0x78);
        else if (func_0094C7B0() == 0x3a)
            chooseCupScreen(0x8f, 0x90, 0x91);
    }
    switch (page->phase) {
    case 1:
        switch (func_009A8570()) {
        case 0x16:
            return takeCupPage(3);
        case 0x1C:
            return takeCupPage(0xA);
        case 0x1D:
            return takeCupPage(0xB);
        case 0x19:
            return takeCupPage(4);
        case 0x17:
            return takeCupPage(5);
        case 0x18:
            return takeCupPage(6);
        case 0x1A:
            return takeCupPage(7);
        case 0x1B:
            return takeCupPage(8);
        case 0x1E:
            return takeCupPage(0xC);
        case 0x1F:
            return takeCupPage(0xD);
        case 0x20:
            return takeCupPage(0xE);
        case 0x21:
            return takeCupPage(0xF);
        case 0x15:
            return takeCupPage(0x11);
        case 0x23:
            return takeCupPage(0x11);
        case 0x22:
        case 0x6b:
            func_009A8530();
            page->phase = 0;
            return 0;
        case 0x29:
            return takeCupPage(0x12);
        case 0x24:
            return takeCupPage(0x13);
        case 0x25:
            return takeCupPage(0x14);
        case 0x26:
            return takeCupPage(0x15);
        case 0x27:
            return takeCupPage(0x16);
        case 0x28:
            return takeCupPage(0x17);
        case 0x2A:
            return takeCupPage(0x18);
        case 0x2B:
            return takeCupPage(0x19);
        case 0x2C:
            return takeCupPage(0x1A);
        case 0x2D:
            return takeCupPage(0x1B);
        case 0x2E:
            return takeCupPage(0x1C);
        case 0x2F:
            return takeCupPage(0x1D);
        default:
            return 0;
        }
    case 0:
    default:
        return func_00AEC4E0();
    }
}
