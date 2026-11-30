#ifndef PES6_NTGUI_EVENT_ENTRY_H
#define PES6_NTGUI_EVENT_ENTRY_H

#include "types.h"

typedef struct NtguiEventEntry NtguiEventEntry;
struct NtguiEventEntry {
    void *widget;
    u8 reserved04[0x30 - 4];
    s32 handle;
    u8 reserved34[0x80 - 0x34];
    s32 index;
    u8 reserved84[0xb0 - 0x84];
    void (*onRemove)(void *widget, NtguiEventEntry *entry);
};

extern void func_001656C0(void *widget, s32 x, s32 y);

#endif
