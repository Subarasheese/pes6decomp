/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_page_state.h"

static inline void clear_page_field08(LobbyPageState *page)
{
    if (page != 0)
        page->field08 = 0;
}

s32 func_0097F0C0(s32 state)
{
    LobbyPageState *page = D_00A69000;

    if (page == 0)
        return 0;
    page->state = state;
    clear_page_field08(page);
    return 1;
}
