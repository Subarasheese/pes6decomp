/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_menu_pages.h"

extern s32 func_00CDD1D0(void *task);

void func_00CE43B0(void *task)
{
    TrainingMenuScreen *screen = D_003E7E1C;
    screen->previous = screen->current;
    screen->current = func_00CDD1D0;
    D_003E7E1C->selected = 0;
    func_00264790(task, 0);
}
