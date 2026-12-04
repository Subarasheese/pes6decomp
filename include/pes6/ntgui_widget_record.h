#ifndef PES6_NTGUI_WIDGET_RECORD_H
#define PES6_NTGUI_WIDGET_RECORD_H

#include "pes6/ntgui_collection_range.h"

typedef struct {
    u32 words[0x4c4 / sizeof(u32)];
} NtguiWidgetRecord;
extern void func_0012A2F8(NtguiCollection *collection);
extern void func_0012A3D0(NtguiCollection *collection, const NtguiWidgetRecord *record);

#endif
