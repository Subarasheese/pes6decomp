/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/lobby_match_setup_page.h"

s32 func_009D06E0(void)
{
    MatchSetupPage *page = D_00A7DDF8;

    if (!page)
        return 1;
    if (page->state == 3)
        return 1;
    return 0;
}
