/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_navigation.h"

u8 func_008B6E80(const FormationNavigation *page)
{
    u8 index = page->depth;

    if (index > 0)
        --index;
    return page->stackAndPage[(u8)index];
}
