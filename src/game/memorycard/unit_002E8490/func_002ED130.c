/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/card_selection_grid.h"

extern void func_001BC360(s32 callback), func_001D6E40(void *label), func_001D7F10(void *widget),
    func_002E33D0(void *emblem), func_002E4570(void *details), func_002DF960(void *cursor);
extern void func_001EDBA0(void *bank, void *image), func_001EDD90(void *bank),
    Pes6Process_Unlink(void *process), Pes6Process_Destroy(void *process),
    Pes6Heap_Free(void *allocation);
extern u32 D_005E91A0[], D_005E91C0[], D_005E91E0[], D_005E9200[], D_005E9220[], D_005E9240[],
    D_005E9260[], D_005E9280[];

void func_002ED130(CardSelectionGrid *grid)
{
    s32 page;
    s32 i;
    for (i = 0; i < 14; i++) {
        func_001BC360(grid->callbacks[i]);
        grid->callbacks[i] = 0;
    }
    D_005E91A0[grid->instance] = 0;
    D_005E91C0[grid->instance] = 0;
    D_005E91E0[grid->instance] = 0;
    D_005E9200[grid->instance] = 0;
    D_005E9220[grid->instance] = 0;
    D_005E9240[grid->instance] = 0;
    D_005E9260[grid->instance] = 0;
    D_005E9280[grid->instance] = 0;
    func_002E33D0(grid->emblem);
    func_002E4570(grid->details);
    for (page = 0; page < 2; page++)
        func_002DF960(grid->pageWidgets[page]);
    func_002DF960(grid->indicator);
    for (i = 0; i < 3; i++) {
        if (grid->sectionLabels[i])
            func_001D6E40(grid->sectionLabels[i]);
        if (grid->sectionPanels[i])
            func_001D7F10(grid->sectionPanels[i]);
    }
    if (grid->background)
        func_001D7F10(grid->background);
    if (grid->optionalLabel)
        func_001D6E40(grid->optionalLabel);
    func_001D6E40(grid->label);
    func_001D7F10(grid->panel);
    for (i = 0; i < CARD_GRID_ENTRIES; i++) {
        if (grid->images[i]) {
            func_001EDBA0(grid->imageBank, grid->images[i]);
            grid->images[i] = 0;
        }
        if (grid->imageBank) {
            func_001EDD90(grid->imageBank);
            grid->imageBank = 0;
        }
    }
    Pes6Process_Unlink(grid->process);
    Pes6Process_Destroy(grid->process);
    Pes6Heap_Free(grid);
}
