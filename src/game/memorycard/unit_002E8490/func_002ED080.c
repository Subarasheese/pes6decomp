/* compiler: mwcc-3.0.1b210 */
#include "pes6/card_selection_grid.h"

extern char *strcpy(char *out, const char *text);

void func_002ED080(CardSelectionGrid *grid, s32 slot, const CardGridGroup *group)
{
    s32 i;
    for (i = 0; i < CARD_GRID_ENTRIES; i++)
        grid->groups[slot].ids[i] = group->ids[i];
    strcpy(grid->groups[slot].name, group->name);
    grid->groups[slot].groupId = group->groupId;
}
