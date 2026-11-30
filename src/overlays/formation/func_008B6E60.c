/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_navigation.h"

extern void func_008D32D0(void *panel, u8 selection);

void func_008B6E60(FormationNavigation *page)
{
    func_008D32D0(page->panel, page->stackAndPage[page->depth]);
}
