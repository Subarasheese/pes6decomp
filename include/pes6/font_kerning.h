#ifndef PES6_FONT_KERNING_H
#define PES6_FONT_KERNING_H

#include "types.h"

typedef struct {
    s32 character;
    f32 adjustment;
} KerningPair;

typedef struct {
    const KerningPair **pairs;
    const KerningPair *active;
    f32 scaleX, scaleY;
    u8 mode;
} FontKerning;

typedef struct {
    s32 slot, id;
    f32 scaleX, scaleY;
    char name[4];
    u8 used, reserved15[3];
} FontOverride;

extern const s32 D_003D2A20[];
extern FontOverride D_0052B260[8];
extern FontOverride *func_001F42F0(const char *name), *func_001F4380(s32 id);
extern void func_001E44A0(FontKerning *kerning, s32 font), func_001E43B0(FontKerning *kerning, u32 code);
extern f32 func_001E4360(FontKerning *kerning, s32 code);

#endif
