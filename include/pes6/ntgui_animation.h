#ifndef PES6_NTGUI_ANIMATION_H
#define PES6_NTGUI_ANIMATION_H

#include "types.h"

typedef struct NtguiAnimation NtguiAnimation;
typedef void (*NtguiAnimationMethod)(void *widget, const NtguiAnimation *animation);

struct NtguiAnimation {
    void *widget;
    s32 kind, delay, duration, priority, flags, age, elapsed;
    u8 reserved20[0x10];
    s32 handle, bounds[4];
    s32 channels[5], first[5], last[5], values[10];
    NtguiAnimationMethod begin, update, end;
};

extern NtguiAnimation D_011C8A40[256];
extern void func_0011E620(NtguiAnimation *animation, void *widget, s32 kind, s32 delay,
                          s32 duration, s32 priority, s32 x, s32 y, s32 width, s32 height);
extern s32 func_0011E710(NtguiAnimation *animation);
extern void func_0011E9C8(s32 index);

#endif
