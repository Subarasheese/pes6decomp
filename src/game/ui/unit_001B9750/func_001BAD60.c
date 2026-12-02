/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_callback_pool.h"

void func_001BAD60(void)
{
    s32 i;
    s32 count;
    UiCallback *callback;
    s16 *pending;
    count = D_003E9914;
    i = 0;
    if (count > 0) {
        pending = D_005247D0;
        do {
            s16 id = *pending;
            UiCallback *slot;
            callback = 0;
            if (UI_CALLBACK_ID_IN_RANGE(id)) {
                slot = &D_00524A50[id - 1];
                if (func_001BB430(&slot->node) != D_003E9918)
                    callback = slot;
            }
            if (callback) {
                s32 left = callback->suspendCount - callback->resumeCount;
                if (left < 0)
                    left = 0;
                callback->suspendCount = (u8)left;
                callback->resumeCount = 0;
            }
            ++i;
            *pending++ = 0;
        } while (i < count);
    }
    D_003E9914 = 0;
}
