/* compiler: mwcc-3.0.1b198 */
#include "pes6/training_menu_layers.h"

#include "pes6/clear_bytes.h"
#include "pes6/menu_window.h"

extern TrainingMenuLayers D_00CFF880;
extern s32 func_001D7A20(void *widget, WindowBounds *bounds, u16 anchor);

WindowBounds func_00CE7C80(void)
{
    WindowBounds bounds;
    clearBytes(&bounds, sizeof(bounds));
    if (!D_00CFF880.widgets)
        return bounds;
    func_001D7A20(func_00CE3CD0(&D_00CFF880, 0), &bounds, 0);
    return bounds;
}
