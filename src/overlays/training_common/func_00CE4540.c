/* compiler: mwcc-3.0.1b151 */
#include "pes6/training_menu_pages.h"

void func_00CE4540(void *task)
{
    TrainingMenuScreen *screen = D_003E7E1C;
    s32 index;
    D_00CFEFC0.pages[D_00CFEFC0.depth] = screen->previous;
    screen->previous = screen->current;
    screen->current = screen->choices[D_003E7E1C->selected];
    index = D_00CFEFC0.depth + 1;
    if (index > TRAINING_PAGE_HISTORY - 1)
        index = TRAINING_PAGE_HISTORY - 1;
    D_00CFEFC0.depth = index;
    D_003E7E1C->selected = 0;
    func_00264790(task, 0);
}
