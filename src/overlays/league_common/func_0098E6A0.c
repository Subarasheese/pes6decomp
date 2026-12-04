/* compiler: mwcc-3.0.1b210 */
#include "pes6/competition_match_flags.h"

extern void func_0094CE70(void), func_0094CF50(void), func_0094E500(void), func_0094EBF0(void),
    func_00AFC460(void), func_00976620(void), func_00B54C80(void), func_0097EC20(void),
    func_0098FB20(void), func_0098F7E0(void), func_0098F4C0(void), func_009857F0(void);
extern s32 func_00230410(void), func_00210DF0(void);
void func_0098E6A0(void) {
    D_003E77B0->flags &= ~(1U << 14);
    D_003E77B0->flags &= ~(1U << 13);
    D_003E77B0->flags &= ~(1U << 8);
    D_003E77B0->flags &= ~(1U << 19);
    D_003E77B0->flags &= ~(1U << 20);
    func_0094CE70();
    func_0094CF50();
    func_0094E500();
    func_0094EBF0();
    if (func_00230410() == 1) {
        if (func_00210DF0() == 2) {
            func_00AFC460();
            func_00976620();
            func_00B54C80();
            D_003E77B0->flag25_5 = 0;
            D_003E77B0->flag25_6 = 0;
            D_003E77B0->flag26_2 = 0;
            D_003E77B0->flag26_3 = 0;
            D_003E77B0->flag26_4 = 0;
            D_003E77B0->flag26_5 = 0;
            D_003E77B0->flag26_6 = 0;
        }
    } else {
        func_0097EC20();
        func_0098FB20();
        func_0098F7E0();
        D_003E77B0->flags |= 0x80U;
        func_0098F4C0();
        D_003E77B0->flags &= ~0x80U;
        func_009857F0();
        func_00976620();
    }
    D_003E77B0->flag24_2 = 0;
    D_003E77B0->flag24_3 = 0;
}
