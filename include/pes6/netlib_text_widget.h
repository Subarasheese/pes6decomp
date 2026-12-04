#ifndef PES6_NETLIB_TEXT_WIDGET_H
#define PES6_NETLIB_TEXT_WIDGET_H

#include "pes6/menu_text_layout.h"

typedef struct {
    s32 kind;
    u8 reserved04[8];
    MenuTextLayout *layout;
} NetlibTextWidget;

#endif
