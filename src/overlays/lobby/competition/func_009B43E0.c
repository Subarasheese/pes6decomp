/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_panel_release.h"

#include "pes6/lobby_competition_list_rows.h"

extern CompetitionList *D_003EAD1C;

void func_009B43E0(void)
{
    CompetitionList *page = D_003EAD1C;
    s32 i;
    releasePanelWidget(&page->panel);
    for (i = 0; i < 9; ++i)
        page->headerLabels[i] = 0;
    releasePanelWidget(&page->header);
    for (i = 0; i < 11; ++i)
        func_009B36C0(page, i);
    releasePanelScrollbar(&page->scrollbar);
    releasePanelList(&page->list);
    releasePanelCursor(&page->cursor);
    releasePanelResource(&page->resource);
    if (page)
        func_0099C7C0(page);
}
