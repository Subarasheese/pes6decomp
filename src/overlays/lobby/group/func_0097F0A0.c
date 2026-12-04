/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_page_state.h"

s32 func_0097F0A0(void)
{
    LobbyPageState *page = D_00A69000;

    return page == 0 ? 0 : page->state;
}
