/* compiler: ee-gcc-2.96-Os-G0 */
#include "pes6/ntgui_keyboard_state.h"

typedef struct {
    u32 key;
    u8 flags, reserved05;
    u16 detail;
} KeyboardEvent;

typedef struct KeyboardQueue KeyboardQueue;
extern KeyboardQueue D_0044D2B4;
extern s32 func_00110AE4(KeyboardQueue *queue, const void *data, s32 size);

void func_00110428(const u32 *keys)
{
    KeyboardEvent event;

    if (!keys)
        return;
    func_00110414();
    while (*keys) {
        event.key = *keys++;
        event.flags = 0;
        event.detail = 0;
        func_00110AE4(&D_0044D2B4, &event, sizeof(event));
    }
}
