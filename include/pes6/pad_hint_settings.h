#ifndef PES6_PAD_HINT_SETTINGS_H
#define PES6_PAD_HINT_SETTINGS_H

#include "types.h"

typedef struct {
    u8 reserved00[2], mode, field03, field04;
} PadHintSettings;

extern void func_002EFC70(PadHintSettings *settings, s32 value);
extern void func_002EFCB0(PadHintSettings *settings, s32 value);
extern void func_002EFCF0(PadHintSettings *settings, s32 mode);

extern void func_002F5B70(u8 *widget, s32 value);
extern void func_002F5BB0(u8 *widget, s32 value);
extern void func_002F5BF0(u8 *widget, s32 mode);

#endif
