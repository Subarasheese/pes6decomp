#ifndef PES6_MENU_PRIMITIVE_H
#define PES6_MENU_PRIMITIVE_H
#include "pes6/vif_packet.h"
typedef union {
    u64 words[2];
    Pes6VifQuadword packed;
} MenuGifTag;
enum {
    MENU_FLAT_STRIP,
    MENU_TEXTURED_STRIP,
    MENU_SHADED_STRIP,
    MENU_SHADED_TEXTURED_STRIP,
    MENU_SHADED_LINE_STRIP,
    MENU_REGISTERS_ONLY,
    MENU_SKIP_PRIMITIVE
};
extern MenuGifTag D_0052B110[];
extern u64 D_0052B118[];
extern void func_001E63D0(s32 mode, s32 fixedUV);
#endif
