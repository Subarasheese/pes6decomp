/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/widget_index.h"

s32 func_001B9830(WidgetGeometry *widget, s32 id) {
    s32 index = widgetIndex(id);

    if (index == -1)
        return 0;
    return func_001B98D0(widget, index);
}
