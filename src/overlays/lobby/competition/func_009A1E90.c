/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_panel_release.h"

typedef struct {
    void *resource;
    void *heading, *headingLabels[6];
    void *panel, *panelLabels[8];
    void *details, *detailLabels[7];
    void *footer, *footerLabels[3];
    void *grids[3], *frame;
} LobbyCompetitionDetails;

extern void func_002E33D0(void *grid);

void func_009A1E90(LobbyCompetitionDetails *page)
{
    s32 i;
    for (i = 0; i < 6; ++i)
        page->headingLabels[i] = 0;
    releasePanelWidget(&page->heading);
    for (i = 0; i < 8; ++i)
        page->panelLabels[i] = 0;
    releasePanelWidget(&page->panel);
    for (i = 0; i < 7; ++i)
        page->detailLabels[i] = 0;
    releasePanelWidget(&page->details);
    for (i = 0; i < 3; ++i)
        page->footerLabels[i] = 0;
    releasePanelWidget(&page->footer);
    releasePanelWidget(&page->frame);
    for (i = 0; i < 3; ++i) {
        if (page->grids[i]) {
            func_002E33D0(page->grids[i]);
            page->grids[i] = 0;
        }
    }
    releasePanelResource(&page->resource);
}
