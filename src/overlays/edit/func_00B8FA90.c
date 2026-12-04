/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_widget_text.h"

extern void func_001DF370(void *label, s32 flags);

void func_00B8FA90(void *label, s32 flags) {
    func_001DF370(getEditMenuText(label), flags);
}
