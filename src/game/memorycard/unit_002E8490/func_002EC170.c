/* compiler: mwcc-3.0.1b210 */
#include "pes6/card_selection_grid.h"

extern s32 D_003B3E20[][3];
extern void func_001D7840(void *widget, u8 alpha), func_001DEF30(void *label, u8 alpha);
extern void func_002DF680(void *widget, s32 alpha), func_002E44B0(void *widget, s32 alpha),
    func_002E3230(void *widget, s32 alpha);

void func_002EC170(CardSelectionGrid *grid, s32 alpha)
{
    s32 i;
    grid->opacity = alpha;
    func_001D7840(grid->background, grid->opacity);
    for (i = 0; i < 3; i++)
        if (D_003B3E20[grid->style][i] != -1)
            func_001D7840(grid->sectionPanels[i], grid->opacity);
    func_001D7840(grid->panel, grid->opacity);
    func_001DEF30(grid->label->handle, grid->opacity);
    if (grid->optionalLabel)
        func_001DEF30(grid->optionalLabel->handle, grid->opacity);
    for (i = 0; i < 2; i++)
        func_002DF680(grid->pageWidgets[i], grid->opacity);
    func_002DF680(grid->indicator, grid->opacity);
    func_002E44B0(grid->details, grid->opacity);
    func_002E3230(grid->emblem, grid->opacity);
}
