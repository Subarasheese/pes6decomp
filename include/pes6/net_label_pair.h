#ifndef PES6_NET_LABEL_PAIR_H
#define PES6_NET_LABEL_PAIR_H

#include "pes6/widget_color.h"
#include "pes6/widget_position.h"

typedef struct {
    u8 reserved00[0xc];
    void *widget;
} LabelHandle;

typedef struct {
    void *font;
    LabelHandle *labels[2];
    WidgetColor color;
    WidgetPosition anchor;
    WidgetPosition layout[2];
    WidgetPosition position;
    s8 styles[2][2];
    s8 entry;
    u8 dirty, state56;
} LabelPair;

extern void *func_001C47E0(void *dest, const void *src, u32 size);
extern void func_001D6D70(void *widget, s32 style, WidgetPosition *out);

#endif
