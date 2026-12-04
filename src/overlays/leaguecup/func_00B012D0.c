/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_results_page.h"

extern CupResultsPage *D_003EAD54;

void func_00B012D0(s32 first, s32 second) {
    CupResultsPage *page = D_003EAD54;
    if (page) {
        CupResult temp;
        temp = page->results[(u16)first];
        page->results[(u16)first] = page->results[(u16)second];
        page->results[(u16)second] = temp;
    }
}
