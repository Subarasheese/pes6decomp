#ifndef PES6_MENU_GS_STATE_H
#define PES6_MENU_GS_STATE_H
#include "pes6/ui_render_callback.h"
#include "pes6/heap.h"
typedef union {
    u64 packed;
    struct {
        u64 lodMode : 1, reserved : 1, mipLevels : 3, magFilter : 1;
    } fields;
} MenuTex1Register;
typedef union {
    u64 packed;
    struct {
        u64 left : 11, reserved0 : 5, right : 11, reserved1 : 5, top : 11, reserved2 : 5,
            bottom : 11, reserved3 : 5;
    } fields;
} MenuScissor;
typedef struct {
    u64 alpha, clamp, test, zbuf;
    MenuTex1Register tex1;
    MenuScissor scissor;
} MenuGsRegisters;
typedef struct {
    MenuGsRegisters registers;
    UiUpdateLink *update;
    UiRenderSlot *slot;
    f32 depth;
    u8 dirty, enabled, layer, reserved3f;
} MenuDrawState;
typedef char check_menu_draw_state_size[sizeof(MenuDrawState) == 0x40 ? 1 : -1];
extern MenuGsRegisters D_0052B0C8[];
extern void func_001E5E20(void *state),func_001E5F20(void *state);
extern void func_001E5970(void *state), func_001E5990(void *state);
extern void func_001EC500(void *slot, s32 bytes), func_001EB320(s32 mode);
extern MenuDrawState *func_001E5F60(void), *func_001E6020(void);
extern void func_001E60F0(struct Pes6PacketStream *packet, const MenuDrawState *state);
extern void func_001E59D0(void *state, s8 enabled), func_001E5A10(void *state, f32 depth),
    func_001E5E50(void *state, s64 tex1);
static inline MenuDrawState *allocateMenuDrawState(void) {
    MenuDrawState *state = Pes6Heap_Alloc(1, sizeof(MenuDrawState));
    state->registers.alpha = D_0052B0C8[0].alpha;
    state->registers.clamp = D_0052B0C8[0].clamp;
    state->registers.test = D_0052B0C8[0].test;
    state->registers.zbuf = D_0052B0C8[0].zbuf;
    state->registers.tex1.packed = D_0052B0C8[0].tex1.packed;
    state->registers.scissor.packed = D_0052B0C8[0].scissor.packed;
    if (state)
        state->enabled = 1;
    state->layer = func_001EC0F0();
    state->slot = func_001EC540();
    func_001EC4C0(state->slot, state, func_001E5970);
    func_001EC500(state->slot, 0x90);
    return state;
}

#endif
