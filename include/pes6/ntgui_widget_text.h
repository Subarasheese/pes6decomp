#ifndef PES6_NTGUI_WIDGET_TEXT_H
#define PES6_NTGUI_WIDGET_TEXT_H

#include "types.h"

typedef struct {
    s32 value, length;
} NtguiDecodedChar;

extern s32 func_00161A30(const u8 **cursor, NtguiDecodedChar *out);
extern s32 func_00161960(const u8 **cursor);

#endif
