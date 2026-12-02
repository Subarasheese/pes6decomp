#ifndef PES6_MENU_TEXT_COMMAND_H
#define PES6_MENU_TEXT_COMMAND_H

#include "pes6/controller_label_text.h"

extern TextCommandState D_0052ADF0[];
extern void func_001DCCF0(const u8 *text);
extern TextCommandState *func_001DCC70(TextCommandState *out);
extern void func_001DCD80(const u8 *text), func_001DCE30(const u8 *text);
extern void func_001F45C0(const u8 *payload, TextCommandState *state);

static inline u8 textHexDigit(u8 code)
{
    u8 value = 0;
    if (code >= '0' && code <= '9')
        value = code - '0';
    else if (code >= 'a' && code <= 'f')
        value = code - 'a' + 10;
    return value;
}

static inline u8 textHexByte(const u8 *text)
{
    u8 high = textHexDigit(text[0]);
    u8 low = textHexDigit(text[1]);
    return ((u8)high << 4) | (u8)low;
}

#endif
