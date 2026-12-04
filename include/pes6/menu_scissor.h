#ifndef PES6_MENU_SCISSOR_H
#define PES6_MENU_SCISSOR_H
#include "pes6/menu_viewport.h"
#include "pes6/menu_window.h"
#include "pes6/clear_bytes.h"
typedef struct {
    ClipPoint first, last;
} MenuScissorBounds;
static inline u64 menuScissor(s32 x0, s32 x1, s32 y0, s32 y1) {
    return (u64)x0 | ((u64)x1 << 16) | ((u64)y0 << 32) | ((u64)y1 << 48);
}
/* Interior linker symbol for the vertical viewport scale. */
extern f32 D_0052B0C0[];
static inline void setMenuScissor(MenuDrawState *state, u64 value) {
    if (state) {
        f32 scale;
        state->registers.scissor.packed = value;
        scale = D_0052B0A0[0].scaleY;
        if (scale != 1.0f) {
            MenuGsRegisters *regs = &state->registers;
            regs->scissor.fields.top = (s16)((f32)state->registers.scissor.fields.top * scale);
            regs->scissor.fields.bottom =
                (s16)((f32)state->registers.scissor.fields.bottom * D_0052B0C0[0]);
        }
        state->dirty |= 32;
    }
}
static inline void menuScissorOrigin(ClipPoint *origin) {
    clearBytes(origin, sizeof(*origin));
    origin->x = D_0052B0A0[0].originX;
    origin->y = D_0052B0A0[0].originY;
}

extern void func_001E5A30(void *owner, const WindowBounds *bounds);
extern void func_001E5C50(MenuDrawState *state, const MenuScissorBounds *bounds);
#endif
