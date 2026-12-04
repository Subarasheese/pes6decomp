/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_list_allocator.h"

static inline s32 releaseListSlot(UiListPage *page, UiList *list)
{
    s32 released = 0;
    u32 begin = (u32)page->lists, end = (u32)(page->lists + UI_LISTS_PER_PAGE);
    if ((u32)list >= begin && (u32)list < end) {
        s32 index = list - page->lists, bit = index % 8;
        s32 mask = 1 << bit;
        s32 byte = index / 8;
        page->used[byte] |= mask;
        page->used[byte] ^= mask;
        page->available++;
        released = 1;
    }
    return released;
}

static inline UiListPage *nextListPage(UiListPage *page)
{
    return func_001BB370(func_001BB3E0(&page->node));
}

static inline void trimListPages(UiListAllocator *allocator)
{
    UiListPage *page = func_001BB370(firstListNode(&allocator->pages));
    while (page) {
        UiListPage *next = nextListPage(page);
        if ((u32)page->available >= UI_LISTS_PER_PAGE) {
            allocator->capacity -= UI_LISTS_PER_PAGE;
            allocator->available -= UI_LISTS_PER_PAGE;
            func_001BB080(&page->node);
            Pes6Heap_Free(page);
        }
        page = next;
    }
}

void func_001BBA60(UiList *list)
{
    UiListAllocator *allocator = &D_00529A50;
    UiListPage *page = func_001BB370(firstListNode(&allocator->pages));
    while (page) {
        if (releaseListSlot(page, list)) {
            allocator->available++;
            break;
        }
        page = nextListPage(page);
    }
    if ((++D_003E991C & 31) == 0)
        trimListPages(allocator);
}
