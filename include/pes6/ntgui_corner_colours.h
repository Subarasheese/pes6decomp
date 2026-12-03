#ifndef PES6_NTGUI_CORNER_COLOURS_H
#define PES6_NTGUI_CORNER_COLOURS_H

#include "pes6/ntgui_animation.h"

typedef struct {
    u8 red, green, blue, alpha;
} NtguiRgba;
typedef struct {
    NtguiRgba corners[4];
} NtguiCornerColours;

extern void func_001211D0(NtguiCornerColours *out, const NtguiCornerColours *colours);
extern void func_00122120(NtguiCornerColours *out, const NtguiCornerColours *start,
                          const NtguiCornerColours *end, s32 elapsed, s32 duration);

#endif
