/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/formation_menu.h"

extern void func_008D81C0(FormationDiagram *diagram);
extern void func_008E1FE0(FormationList *list, const void *layout, s32 side);
extern void func_008E1760(FormationLegend *legend, s32 view, const FormationWindowLayout *layout, u8 side);
extern void func_008E03A0(FormationSelection *page, u8 index, s32 enabled);

static inline void resetSelectionRows(FormationSelection *page)
{
    page->first = 0;
    page->second = 0;
    func_008E1E50(&page->pages.list);
    func_008E1660(&page->pages.pitch.legend);
}

void func_008E0FC0(FormationSelection *page)
{
    FormationWindowLayout layout;
    s32 i;
    func_008E1EF0(&page->pages.list);
    func_008E16C0(&page->pages.pitch.legend);
    resetSelectionRows(page);
    func_008E16C0(&page->pages.pitch.legend);
    func_008D81C0(&page->pages.pitch.diagram);
    page->active = 0;
    page->mode = 2;
    func_008D80C0(&page->pages.pitch.diagram);
    func_008E1660(&page->pages.pitch.legend);
    resetSelectionRows(page);
    func_008C5230(&layout, 4, page->side);
    func_008E1FE0(&page->pages.list, &layout, page->side);
    func_008C5230(&layout, 3, page->side);
    func_008E1760(&page->pages.pitch.legend, 0, &layout, page->side);
    func_008E03A0(page, 0, 1);
    i = 0;
    do {
        func_008E1C30(&page->pages.list, (u8)i, page->labelMasks[i]);
        ++i;
    } while (i < 14);
}
