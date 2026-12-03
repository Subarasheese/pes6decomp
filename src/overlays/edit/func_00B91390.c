/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_component.h"

s32 func_00B91390(EditComponent *entry)
{
    if (entry->closeRequested == 1) {
        entry->active = 0;
        entry->closeRequested = 0;
        func_00B93260(entry->resources);
        return 1;
    }
    return 0;
}
