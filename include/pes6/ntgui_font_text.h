#ifndef PES6_NTGUI_FONT_TEXT_H
#define PES6_NTGUI_FONT_TEXT_H

#include "types.h"

typedef struct {
    f32 first0, first1, second0, second1;
} NtguiFontBounds;

typedef struct NtguiFontText NtguiFontText;
struct NtguiFontText {
    u8 reserved00[0x2C0];
    s32 index, active;
    u8 reserved2C8[0x320 - 0x2C8];
    f32 first, second;
    u8 reserved328[8];
    NtguiFontBounds current, previous;
    u8 reserved350[0x36C - 0x350];
    s32 dirty;
    u8 reserved370[0x18];
    s32 limit, offset;
    const u8 *start, *cursor;
    s32 (*parse)(NtguiFontText *text, void *state);
};

extern s32 func_0011D090(NtguiFontText *text, const u8 *source);
extern s32 func_0011DEF8(NtguiFontText *text, s32 offset, s32 limit);

#endif
