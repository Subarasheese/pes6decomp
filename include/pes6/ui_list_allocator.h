#ifndef PES6_UI_LIST_ALLOCATOR_H
#define PES6_UI_LIST_ALLOCATOR_H

#include "pes6/ui_list.h"
enum { UI_LISTS_PER_PAGE = 62 };
typedef struct {
    UiList lists[UI_LISTS_PER_PAGE];
    u8 used[8];
    u8 available;
    UiListNode node;
} UiListPage;
typedef struct {
    s32 capacity, available;
    UiList pages;
} UiListAllocator;
extern UiListAllocator D_00529A50;
extern u32 D_003E991C;
extern void *Pes6Heap_Alloc(s32 heap, u32 size);
extern void Pes6Heap_Free(void *allocation);
extern void func_001BBA60(UiList *list);

#endif
