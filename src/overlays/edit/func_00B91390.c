/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_selection.h"

extern s32 func_00B93260(s32 model);

s32 func_00B91390(EditSelection *record) {
    if (record->state == 1) {
        record->active = 0;
        record->state = 0;
        func_00B93260(record->subject.model);
        return 1;
    }
    return 0;
}
