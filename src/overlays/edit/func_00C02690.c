/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_selection.h"
extern void func_00C02A90(void *), func_00C028E0(void *, u8);
void func_00C02690(EditSelection *entry) {
    void *target = entry->subject.target;
    if (func_00B91390(entry) == 0) {
        switch (entry->selection) {
        case 0:
            func_00C02A90(target);
            entry->selection = 1; /* fall through */
        case 1:
            func_00C028E0(target, entry->apply);
            break;
        }
    }
}
