/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_callback_pool.h"

s32 func_001BA3D0(UiCallbackGroups *groups, s32 group, UiCallbackHandler handler, s32 anchor,
                  void *argument)
{
    s32 id = -1;
    if (group < groups->groupCount) {
        id = func_001BAB10(group, handler, argument);
        if (id != -1) {
            UiList *list = groups->groups[group];
            if (list) {
                switch (anchor) {
                case 0:
                    func_001BA980(list, id);
                    break;
                case -1:
                    func_001BA8E0(list, id);
                    break;
                default:
                    func_001BA7F0(anchor, id);
                    break;
                }
            }
        }
    }
    return id;
}