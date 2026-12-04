#ifndef PES6_UI_WIDGET_SNAPSHOT_H
#define PES6_UI_WIDGET_SNAPSHOT_H

#include "types.h"

typedef struct {
    u8 bytes[0x80];
} UiWidgetSlot;

typedef struct UiWidgetSnapshot {
    UiWidgetSlot slots[24];
    s32 setting, locked;
    struct UiWidgetSnapshot *next;
} UiWidgetSnapshot;

extern UiWidgetSlot D_005229F0[];
extern s32 D_0052298C[], D_00522988[];
extern UiWidgetSnapshot *D_00524794[];
extern s8 D_00524790[];
extern void *Pes6Heap_Alloc(s32 heap, u32 size), *func_001C4730(void *dest, const void *source, u32 size);
extern void Pes6Heap_Free(void *allocation), func_001B70A0(void);

#endif
