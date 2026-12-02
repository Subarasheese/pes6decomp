#ifndef PES6_UI_RENDER_CALLBACK_H
#define PES6_UI_RENDER_CALLBACK_H

#include "types.h"

struct Pes6PacketStream;

typedef void (*UiRenderCallback)(void *owner);
typedef struct {
    u8 reserved00[4];
    void *owner;
    UiRenderCallback callback;
    u8 reserved0c[8], queued, reserved15[3];
    s32 reserved18;
    struct Pes6PacketStream *packet;
} UiRenderSlot;

typedef struct UiUpdateLink {
    void *owner;
    UiRenderCallback update;
    struct UiUpdateLink *previous, *next;
} UiUpdateLink;

typedef char check_ui_render_slot_size[sizeof(UiRenderSlot) == 0x20 ? 1 : -1];

extern s32 func_001EC0F0(void);
extern UiRenderSlot *func_001EC540(void);
extern s32 func_001EC4C0(UiRenderSlot *slot, void *owner, UiRenderCallback callback);
extern UiUpdateLink *func_001EB1D0(void *owner, UiRenderCallback update);

#endif
