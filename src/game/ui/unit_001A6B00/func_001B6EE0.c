/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/label_position.h"

extern s32 func_001DEED0(void *label);

static inline void clearSpacing(FontScale *spacing) {
    u8 *next = (u8 *)spacing;
    u32 left = sizeof(*spacing);
    if (next) {
        do {
            *next++ = 0;
        } while (--left);
    }
}

s32 func_001B6EE0(void *label) {
    FontScale spacing;
    s32 handled = 0;
    s32 kind;
    clearSpacing(&spacing);
    kind = func_001DEED0(label);
    switch (kind) {
    case 1:
    case 2:
        func_001DEFA0(label, &spacing);
        if (spacing.x < 1.0f) {
            spacing.x = 1.0f;
            func_001DF250(label, &spacing);
        }
        handled = 1;
        break;
    }
    return handled;
}
