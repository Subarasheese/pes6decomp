#ifndef PES6_FONT_KERNING_H
#define PES6_FONT_KERNING_H

#include "types.h"

typedef struct {
    f32 x, y;
} FontScale;

typedef struct {
    s32 character;
    f32 adjustment;
} KerningPair;

typedef struct {
    const KerningPair **pairs;
    const KerningPair *active;
    FontScale scale;
    u8 mode;
} FontKerning;

typedef struct {
    s32 slot, id;
    FontScale scale;
    char name[4];
    u8 used, reserved15[3];
} FontOverride;

extern const s32 D_003D2A20[];
extern s32 D_0052AF10[];
extern const KerningPair ***D_0052AF14[];
extern FontOverride D_0052B260[8];
extern FontOverride *func_001F42F0(const char *name), *func_001F4380(s32 id);
extern void func_001E44A0(FontKerning *kerning, s32 font), func_001E43B0(FontKerning *kerning, u32 code);
extern s32 func_001F43F0(s32 slot, s32 id, const char *name, u8 mode, const FontScale *scale);
extern f32 func_001E4360(FontKerning *kerning, s32 code);

static inline s32 isKerningCharacter(u32 code)
{
    if (((code >= 'A') && (code <= 'Z')) | ((code >= 'a') && (code <= 'z')))
        return 1;
    {
        const s32 *special = D_003D2A20;
        do {
            if (code == *special)
                return 1;
            ++special;
        } while (*special != -1);
    }
    return 0;
}

#endif
