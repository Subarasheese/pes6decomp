/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_directories.h"

s32 func_009467E0(s32 count)
{
    LobbyListingList *list = lobby_listing_list();
    if (list == 0)
        return 0;
    list->count = count;
    return 1;
}
