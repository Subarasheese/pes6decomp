/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_menu_pages.h"

void func_00CE4400(void)
{
    TrainingMenuScreen *screen = D_003E7E1C;
    D_00CFEFC0 = D_00CFEF90;
    screen->current = D_003EB2C4;
    screen->previous = D_003EB2C0;
    D_003EB2B4 = 0;
    D_003E7E1C->selected = D_003EB2B8;
}
