/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_list_allocator.h"

void func_001BB920(UiListAllocator *allocator)
{
    UiListPage *page = Pes6Heap_Alloc(1, sizeof(*page));
    if (page) {
        func_001BB400(&page->node, page);
        page->available = UI_LISTS_PER_PAGE;
        attachListFront(&allocator->pages, &page->node);
        allocator->capacity += UI_LISTS_PER_PAGE;
        allocator->available += UI_LISTS_PER_PAGE;
    }
}
