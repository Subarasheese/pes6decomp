/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_callback_pool.h"

enum { UI_CALLBACK_CONTINUE, UI_CALLBACK_STOP, UI_CALLBACK_REMOVE_CONTINUE, UI_CALLBACK_REMOVE_STOP };

s32 func_001BA670(UiListNode *node)
{
    s32 id = func_001BAF70(node);
    s32 done = 0;
    switch (func_001BAFB0(id)) {
    case UI_CALLBACK_STOP:
    default:
        done = 1;
        break;
    case UI_CALLBACK_CONTINUE:
        done = 0;
        break;
    case UI_CALLBACK_REMOVE_STOP:
        done = 1;
        func_001BAA20(id);
        break;
    case UI_CALLBACK_REMOVE_CONTINUE:
        done = 0;
        func_001BAA20(id);
        break;
    }
    return done;
}