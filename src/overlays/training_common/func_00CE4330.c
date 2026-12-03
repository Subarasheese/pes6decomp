/* compiler: mwcc-3.0.1b198 */
#include "pes6/training_menu_pages.h"

extern s32 func_00CDCCB0(void), func_00CDE4F0(void *task);

void func_00CE4330(void *task)
{
    TrainingMenuScreen *screen = D_003E7E1C;
    screen->selected = 0;
    switch (func_00CDCCB0()) {
    case 0:
        screen->current = func_00CDE4F0;
        break;
    case 1:
        screen->current = 0;
        break;
    case 2:
        break;
    }
    func_00264790(task, 0);
}
