/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_menu_labels.h"

void func_00CE4DD0(s32 row)
{
    WidgetColor color = {0, 0, 0, 255};
    func_0020E310(5, &color);
    colorTrainingMenuRow(row, &color);
}
