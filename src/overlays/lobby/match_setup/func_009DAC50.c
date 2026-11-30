/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_transition_panel.h"

s32 func_009DAC50(s8 value)
{
    LobbyTransitionPanel *page = (LobbyTransitionPanel *)D_00A7DEB0[0];

    if (!page)
        return 0;
    page->field295 = (u8)value;
    return 1;
}
