/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_value_transition.h"

void func_00151F18(void *owner, const NtguiTransition *transition)
{
    func_00165BA0(D_011E0CC8, (D_011E0CD4 - D_005BDA38) * transition->elapsed / transition->duration + D_005BDA38);
}
