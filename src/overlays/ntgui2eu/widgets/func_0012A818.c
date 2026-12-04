/* compiler: ee-gcc-2.9 */
#include "pes6/ntgui_widget_record.h"

extern void func_0012A2B0(NtguiCollection *, s32, s32);
NtguiCollection func_0012A818(const NtguiCollection *source, s32 first, s32 last) {
    NtguiCollection range;
    s32 i;
    func_0012A2B0(&range, last - first + 1, source->growth);
    for (i = first; i <= last; ++i) {
        func_0012A3D0(&range, &((const NtguiWidgetRecord *)source->items)[i]);
    }
    return range;
}
