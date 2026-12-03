/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_choice_page.h"

static inline void clearChoiceBox(CompetitionTeamCursorBounds *box)
{
    box->x = 0;
    box->y = 0;
    box->width = 0;
    box->height = 0;
}

static inline void selectChoice(CompetitionSlots *page, s32 index)
{
    if (page) {
        if (page->selection != index)
            page->dirty = 1;
        if (index < 0)
            page->selection = 0;
        else if (index >= 3)
            page->selection = 2;
        else
            page->selection = index;
    }
}

CompetitionSlots *func_0099F310(void *resource, s32 selected)
{
    CompetitionSlots *page = func_0099C7E0(sizeof(*page));
    s32 i;
    if (!page)
        return 0;
    page->active = 0;
    page->window = 0;
    page->cursor = 0;
    page->frame = 0;
    for (i = 0; i < 3; ++i)
        page->entries[i] = 0;
    page->selection = 0;
    page->dirty = 1;
    page->visible = 1;
    page->enabled = 1;
    page->opacity = -1;
    for (i = 0; i < 3; ++i) {
        clearChoiceBox(&page->boxes[i]);
        page->depth[i] = 0;
    }
    clearChoiceBox(&page->normal);
    clearChoiceBox(&page->selected);
    if (func_0099F0C0(page, resource) == 5) {
        func_0099F000(page);
        return 0;
    }
    selectChoice(page, selected);
    if (page) {
        if (page->active != 1)
            page->dirty = 1;
        page->active = 1;
    }
    if (page && page->visible) {
        page->visible = 0;
        page->dirty = 1;
    }
    if (page && page->enabled) {
        page->enabled = 0;
        page->dirty = 1;
    }
    page->dirty = 1;
    return page;
}
