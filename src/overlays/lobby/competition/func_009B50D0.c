/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_panel_release.h"
#include "pes6/lobby_group_list.h"

extern void func_009B5020(LobbyGroupList *page);

void func_009B50D0(LobbyGroupList *page)
{
    s32 i;
    page->headerLabels[0] = 0;
    page->headerLabels[1] = 0;
    releasePanelIcon(&page->headerIcon);
    releasePanelWidget(&page->header);
    releasePanelIcon(&page->tabIcon);
    releasePanelWidget(&page->tabMarkers[1]);
    releasePanelWidget(&page->tabMarkers[0]);
    releasePanelWidget(&page->tabFrame);
    for (i = 0; i < 9; ++i)
        page->tabLabels[i] = 0;
    releasePanelWidget(&page->tabCaption);
    func_009B5020(page);
    for (i = 0; i < 5; ++i)
        page->footerLabels[i] = 0;
    releasePanelWidget(&page->footer);
    releasePanelCursor(&page->firstArrow);
    if (page->tabLayer)
        page->tabLayer = 0;
    releasePanelCursor(&page->cursor);
    releasePanelScrollbar(&page->scrollbar);
    releasePanelList(&page->list);
}
