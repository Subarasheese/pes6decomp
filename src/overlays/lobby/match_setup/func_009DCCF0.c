/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_match_list_input.h"

s32 func_009DCCF0(void) {
    LobbyMatchBrowseList *page = D_00A7DEB8[0];

    if (page == 0)
        return 0;
    return func_002DB940(page->list);
}
