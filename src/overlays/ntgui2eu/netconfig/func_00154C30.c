/* compiler: ee-gcc-2.9 */
#include "pes6/ntgui_config_table.h"

extern void func_00154650(NtguiCollection *, s32, s32);
NtguiCollection func_00154C30(const NtguiCollection *source, s32 first, s32 last) {
    NtguiCollection range;
    s32 i;
    func_00154650(&range, last - first + 1, source->growth);
    for (i = first; i <= last; ++i) {
        func_00154770(&range, &((const NtguiConfigText *)source->items)[i]);
    }
    return range;
}
