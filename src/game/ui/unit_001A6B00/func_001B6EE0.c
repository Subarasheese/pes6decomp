/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/label_position.h"

extern s32 func_001DEED0(void *label);

static inline void clearPosition(LabelPosition *position)
{
    u8 *next = (u8 *)position;
    u32 left = sizeof(*position);
    if (next) {
        do {
            *next++ = 0;
        } while (--left);
    }
}

s32 func_001B6EE0(void *label)
{
    LabelPosition position;
    s32 handled = 0;
    s32 kind;
    clearPosition(&position);
    kind = func_001DEED0(label);
    switch (kind) {
    case 1:
    case 2:
        func_001DEFA0(label, &position);
        if (position.x < 1.0f) {
            position.x = 1.0f;
            func_001DF250(label, &position);
        }
        handled = 1;
        break;
    }
    return handled;
}
