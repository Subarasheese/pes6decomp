/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_callback_pool.h"

static inline void configureCallback(UiCallback *slot, s32 group, UiCallbackHandler handler,
                                     void *argument)
{
    if (slot) {
        slot->group = group;
        slot->argument = argument;
        slot->handler = handler;
        slot->suspendCount = 0;
        slot->resumeCount = 0;
    }
}

static inline s32 allocateCallbackId(void)
{
    s32 id = -1;
    UiListNode *node = func_001BB4D0(D_003E9918);
    if (node) {
        UiCallback *slot;
        func_001BB080(node);
        slot = func_001BB370(node);
        configureCallback(slot, 0, 0, 0);
        /* Pool initialization binds every free node to its slot. */
        id = slot->id;
    }
    return id;
}

s32 func_001BAB10(s32 group, UiCallbackHandler handler, void *argument)
{
    s32 id = allocateCallbackId();
    if (UI_CALLBACK_ID_IN_RANGE(id))
        configureCallback(lookupCallback(id), group, handler, argument);
    return id;
}