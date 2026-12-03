/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_page_controller.h"

void func_008E8360(FormationPageController *controller, s32 side)
{
    FormationWindowLayout layout;
    controller->active = 0;
    func_008E9150(&controller->page);
    func_008C5230(&layout, 2, side);
    func_008E9250(&controller->page, &layout, side);
}
