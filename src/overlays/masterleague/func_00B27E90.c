/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_scout_ability_page.h"
extern void func_001D7D80(void *widget, s16 frame);
#include "pes6/league_scrollbar.h"
#include "pes6/ui_paired_widget.h"
extern void *func_00973CD0(void *resource, s32 part), *func_00973AA0(void *widget, s32 format, ...);
extern void Pes6Sprite_SetPositionZ(void *widget, f32 depth);
extern s32 func_001D7A20(void *widget, LeagueRowPosition *position, u16 anchor);
extern f32 func_001D79A0(void *widget, u16 anchor);
extern void *func_00973940(void *root, s32 group, u16 anchor, LeagueRowPosition *position);
extern void func_0097F920(void *scrollbar, void *track, u16 anchor);
static const char injuryGrade[] = "A";
void func_00B27E90(void) {
    s32 row;
    void *section;
    f32 depth;
    union {
        LeagueRowPosition position;
        WindowBounds bounds;
    } anchor;
    MasterScoutAbilityPage *page;
    page = scoutAbilityPage();
    if (!page)
        return;
    section = func_00973CD0(page->root, 0);
    page->cursorPanel = section;
    page->caption = func_00973AA0(section, 0);
    section = func_00973CD0(page->root, 3);
    page->body = section;
    for (row = 0; row < MASTER_SEARCH_ABILITIES; ++row) {
        page->labels[row] = func_00973AA0(section, row + 1);
        page->markers[row] = func_00973CD0(page->root, 5);
        func_001D7A20(section, &anchor.position, (u16)(row + 5));
        depth = func_001D79A0(section, (u16)(row + 5));
        func_00973C70(page->markers[row], &anchor.position);
        Pes6Sprite_SetPositionZ(page->markers[row], depth);
        if (row != 29) {
            page->values[row] = func_00973AA0(section, row + 31, 0, 1);
        } else {
            page->values[row] = func_00973AA0(section, row + 31, injuryGrade);
            func_001D7D60(page->markers[row], 0);
        }
    }
    page->cursor = func_009722D0(page->cursorPanel, 0, 1, 2, 0, 0);
    func_001D7D80(page->cursorPanel, 1);
    func_001D7A20(page->cursorPanel, &anchor.position, 1);
    page->rowHeight = (s16)(s32)anchor.bounds.height;
    func_001D7D80(page->cursorPanel, 1);
    func_009720E0(page->cursor, 1);
    page->rowHighlight = func_00973CD0(page->root, 4);
    page->guide = func_001B9B30(page->root, 1, 2, 3);
    func_00973940(page->root, 2, 4, &anchor.position);
    page->scrollbar = func_0097FA20(0, &anchor.bounds, 0.5f);
    func_0097F920(page->scrollbar, func_00973CD0(page->root, 2), 4);
}
