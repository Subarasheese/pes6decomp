#ifndef PES6_IME_SLOTS_H
#define PES6_IME_SLOTS_H

#include "types.h"

typedef struct ImeContext ImeContext;
enum { IME_SLOT_COUNT = 10, IME_ENTRY_COUNT = 5, IME_CELL_COUNT = 25 };
typedef struct ImeEntry ImeEntry;

typedef struct {
    u8 bytes[0x40];
} ImeCell;

struct ImeContext {
    ImeCell cells[IME_CELL_COUNT];
    u8 reserved640[0x710 - 0x640];
    s32 firstCell;
    f32 phase;
    s32 step;
    u8 list[0xc4];
    ImeEntry *entries[IME_ENTRY_COUNT];
    s32 entrySlots[IME_ENTRY_COUNT];
    u8 slotTable[0x538];
    void *display, *widgets[2], *panel;
    u8 reservedD50[0xd78 - 0xd50];
    s8 visible, previousVisible;
    u8 dirty, entriesDirty;
};

extern s32 D_00D376E8[];
extern ImeContext *D_00D376F0[];
extern s32 func_00D0A7D0(ImeContext *context, s32 slot);
extern s32 func_00D11550(ImeContext *context, s32 slot);
extern s32 func_00842950(s64 active);

extern s32 func_00D13920(ImeEntry *entry);

extern s32 func_00D08560(void *table);
extern s32 func_00D085F0(void *table), func_00D08760(void *table);

static inline void markImeEntriesDirty(ImeContext *context) {
    if (context) {
        context->entriesDirty = 1;
        context->dirty = 1;
    }
}

static inline s32 findImeEntry(ImeContext *context, s32 slot) {
    s32 i, found = IME_ENTRY_COUNT;
    if (!context)
        return IME_ENTRY_COUNT;
    if (slot < 0 || slot >= IME_SLOT_COUNT)
        return IME_ENTRY_COUNT;
    for (i = 0; i < IME_ENTRY_COUNT; ++i) {
        if (slot == context->entrySlots[i])
            found = i;
    }
    return found;
}

static inline s32 updateImeSlot(s32 slot) {
    if (!D_00D376E8[0])
        return 0;
    func_00D11550(D_00D376F0[0], slot);
    func_00842950(1);
    return 1;
}

#endif
