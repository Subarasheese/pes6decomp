/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_panel_release.h"

typedef struct {
    void *widget;
    u8 reserved04[0x38 - 4];
    void *badges[2];
} CompetitionBadgeRow;

typedef struct {
    void *resource, *scrollbar, *list, *reserved0c;
    CompetitionBadgeRow rows[6];
    void *cursor;
} CompetitionBadgePage;

extern CompetitionBadgePage *D_003EAD18;
extern void func_0099A2F0(void *widget);

void func_009B33A0(void)
{
    CompetitionBadgePage *page = D_003EAD18;
    s32 i, j;
    for (i = 0; i < 6; ++i) {
        releasePanelWidget(&page->rows[i].widget);
        for (j = 0; j < 2; ++j) {
            if (page->rows[i].badges[j]) {
                func_0099A2F0(page->rows[i].badges[j]);
                page->rows[i].badges[j] = 0;
            }
        }
    }
    releasePanelScrollbar(&page->scrollbar);
    releasePanelList(&page->list);
    releasePanelCursor(&page->cursor);
    releasePanelResource(&page->resource);
    if (page)
        func_0099C7C0(page);
}
