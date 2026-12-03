/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/lobby_panel_release.h"
#include "pes6/lobby_group_list.h"

extern void func_009B5020(LobbyGroupList *page);

void func_009B7A40(void)
{
    LobbyGroupList *page = D_00A7DC08[0];
    s32 i;
    releasePanelIcon(&page->tabIcon);
    releasePanelWidget(&page->tabFrame);
    for (i = 0; i < 9; ++i)
        page->tabLabels[i] = 0;
    releasePanelWidget(&page->tabCaption);
    func_009B5020(page);
    releasePanelCursor(&page->cursor);
    releasePanelScrollbar(&page->scrollbar);
    releasePanelList(&page->list);
    releasePanelCursor(&page->cursor);
    releasePanelResource(&page->resource);
    if (D_00A7DC08[0]) {
        func_0099C7C0(D_00A7DC08[0]);
        D_00A7DC08[0] = 0;
    }
}
