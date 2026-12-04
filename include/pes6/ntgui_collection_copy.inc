#if defined(NTGUI_FONT_RANGES)
#include "pes6/ntgui_font_range.h"
typedef NtguiCollection NtguiArray;
typedef NtguiFontRangeItem NtguiElement;
#define NTGUI_GROW func_0011F780
#elif defined(NTGUI_WIDGET_RECORDS)
#include "pes6/ntgui_widget_record.h"
typedef NtguiCollection NtguiArray;
typedef NtguiWidgetRecord NtguiElement;
#define NTGUI_GROW func_0012A2F8
#elif defined(NTGUI_WINDOW_RECORDS)
#include "pes6/ntgui_array.h"
typedef WindowRecords NtguiArray;
typedef WindowRecord NtguiElement;
#define NTGUI_GROW func_00130B40
#elif defined(NTGUI_CONFIG_TEXT)
#include "pes6/ntgui_config_table.h"
typedef NtguiCollection NtguiArray;
typedef NtguiConfigText NtguiElement;
#define NTGUI_GROW func_00154698
#elif defined(NTGUI_CONFIG_PAIRS)
#include "pes6/ntgui_config_table.h"
typedef NtguiConfigBucket NtguiArray;
typedef NtguiConfigPair NtguiElement;
#define NTGUI_GROW func_00152078
#elif defined(NTGUI_CONFIG_BUCKETS)
#include "pes6/ntgui_config_table.h"
typedef NtguiConfigTable NtguiArray;
typedef NtguiConfigBucket NtguiElement;
#define NTGUI_GROW func_00152E00
#define NTGUI_STORAGE(array) ((array)->buckets)
#elif defined(NTGUI_WIDGET_WORDS)
#include "pes6/ntgui_word_array.h"
typedef WidgetWordArray NtguiArray;
typedef s32 NtguiElement;
#define NTGUI_GROW func_00133AA8
#endif

#ifndef NTGUI_STORAGE
#define NTGUI_STORAGE(array) ((array)->items)
#endif
#define NTGUI_ITEMS(array) ((NtguiElement *)NTGUI_STORAGE(array))
#define NTGUI_SOURCE_ITEMS(array) ((const NtguiElement *)NTGUI_STORAGE(array))

#if defined(NTGUI_APPEND)
void NTGUI_APPEND(NtguiArray *dst, const NtguiElement *item) {
    if (dst->count >= dst->capacity)
        NTGUI_GROW(dst);
    NTGUI_ITEMS(dst)[dst->count] = *item;
    ++dst->count;
}
#elif defined(NTGUI_INSERT)
void NTGUI_INSERT(NtguiArray *dst, s32 position, const NtguiElement *item) {
    s32 i;
    if (dst->count >= dst->capacity)
        NTGUI_GROW(dst);
    for (i = dst->count - 1; i >= position; --i)
        NTGUI_ITEMS(dst)[i + 1] = NTGUI_ITEMS(dst)[i];
    NTGUI_ITEMS(dst)[position] = *item;
    ++dst->count;
}
#elif defined(NTGUI_INSERT_RANGE)
void NTGUI_INSERT_RANGE(NtguiArray *dst, s32 position, const NtguiArray *src) {
    s32 count = src->count, i;
    while (dst->count + count > dst->capacity)
        NTGUI_GROW(dst);
    for (i = dst->count + count - 1; i >= position + count; --i)
        NTGUI_ITEMS(dst)[i + 1] = NTGUI_ITEMS(dst)[i];
    for (i = 0; i < count; ++i)
        NTGUI_ITEMS(dst)[position + i] = NTGUI_SOURCE_ITEMS(src)[i];
    dst->count += count;
}
#elif defined(NTGUI_APPEND_RANGE)
void NTGUI_APPEND_RANGE(NtguiArray *dst, const NtguiArray *src) {
    s32 count = src->count, i;
    while (dst->count + count > dst->capacity)
        NTGUI_GROW(dst);
    for (i = 0; i < count; ++i)
        NTGUI_ITEMS(dst)[dst->count + i] = NTGUI_SOURCE_ITEMS(src)[i];
    dst->count += count;
}
#elif defined(NTGUI_REPLACE_TAIL)
void NTGUI_REPLACE_TAIL(NtguiArray *dst, s32 position, const NtguiArray *src) {
    s32 count = src->count, i;
    while (position + count > dst->capacity)
        NTGUI_GROW(dst);
    for (i = 0; i < count; ++i)
        NTGUI_ITEMS(dst)[position + i] = NTGUI_SOURCE_ITEMS(src)[i];
    dst->count = position + count;
}
#endif
