/* compiler: mwcc-3.0.1b151 */
#include "pes6/overlay_module.h"

s32 func_001FCE50(Pes6ModuleCallback *begin, Pes6ModuleCallback *end, void *arg0, void *arg1) {
    Pes6ModuleCallback *current = begin;
    for (; current < end; ++current)
        (*current)();
    return func_001FCED0(arg0, arg1);
}
