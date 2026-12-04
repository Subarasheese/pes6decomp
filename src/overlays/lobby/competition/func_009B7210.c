/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_group_list.h"

extern void func_009B50D0(LobbyGroupList *page), func_001D4E00(void *resource);

s32 func_009B7210(LobbyGroupList **owner)
{
    LobbyGroupList *page = *owner;
    void *cursor, *resource;
    func_009B50D0(page);
    cursor = page->cursor;
    if (cursor) {
        func_002DF960(cursor);
        page->cursor = 0;
    }
    resource = page->resource;
    if (resource) {
        func_001D4E00(resource);
        page->resource = 0;
    }
    if (D_00A7DC08[0]) {
        func_0099C7C0(D_00A7DC08[0]);
        D_00A7DC08[0] = 0;
    }
    return 1;
}
