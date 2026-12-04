/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_panel_release.h"

typedef struct {
    void *resource, *header, *caption;
    void *labels[10], *labelText[10], *values[10], *valueText[10];
    void *scrollbar, *list;
} CompetitionTeamColumns;

extern CompetitionTeamColumns *D_003EAD14;

void func_009B25C0(void)
{
    CompetitionTeamColumns *page = D_003EAD14;
    s32 i;
    releasePanelWidget(&page->header);
    page->caption = 0;
    for (i = 0; i < 10; ++i) {
        releasePanelWidget(&page->values[i]);
        page->valueText[i] = 0;
        releasePanelWidget(&page->labels[i]);
        page->labelText[i] = 0;
    }
    releasePanelScrollbar(&page->scrollbar);
    releasePanelList(&page->list);
    releasePanelResource(&page->resource);
    if (page)
        func_0099C7C0(page);
}
