/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_pad_events.h"

void func_001BC550(UiCallbackGroups *groups, s32 port, u32 excluded)
{
    visitPadGroups(groups, port, excluded, func_001BA610);
}
