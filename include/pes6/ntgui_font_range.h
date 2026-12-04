#ifndef PES6_NTGUI_FONT_RANGE_H
#define PES6_NTGUI_FONT_RANGE_H

#include "pes6/ntgui_collection_range.h"

typedef struct {
    u32 words[7];
} NtguiFontRangeItem;
typedef char check_font_range_item_size[sizeof(NtguiFontRangeItem) == 0x1c ? 1 : -1];
extern void func_0011F738(NtguiCollection *collection, s32 initialCapacity, s32 growth);
extern void func_0011F780(NtguiCollection *collection);
extern void func_0011F858(NtguiCollection *collection, const NtguiFontRangeItem *item);

#endif
