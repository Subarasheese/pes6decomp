/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_menu_pages.h"

void func_00CE44F0(void *task)
{
    s32 index;
    TrainingMenuScreen *screen = D_003E7E1C;
    screen->current = screen->previous;
    index = D_00CFEFC0.depth - 1;
    if (index < 0)
        index = 0;
    D_00CFEFC0.depth = index;
    screen->previous = D_00CFEFC0.pages[index];
    func_00264790(task, 0);
}
