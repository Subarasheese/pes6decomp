#ifndef PES6_COMPETITION_TEXTURES_H
#define PES6_COMPETITION_TEXTURES_H

#include "types.h"

enum { COMPETITION_TEXTURE_COUNT = 20, COMPETITION_TEXTURE_FIRST_KEY = 0x7468 };
typedef struct {
    u8 active : 1;
    u8 reserved01[3];
    s32 teamId;
    s32 resource;
    s32 cacheKey;
} CompetitionTexture;

typedef struct {
    s32 group;
    CompetitionTexture items[COMPETITION_TEXTURE_COUNT];
} CompetitionTextures;

extern CompetitionTextures D_0061ED60;
extern u8 D_00591BBA[];
extern u8 func_002307F0(void);
extern void *func_001E6E10(s32 cacheKey);
struct Node;
extern s32 func_001E6C50(struct Node *texture);
extern s32 func_00209C60(s32 group, s32 mode);
extern void *func_001C48E8(void *destination, s32 fill, u32 size);

static inline s32 competitionTextureMode(void) {
    return func_002307F0() & 0xff;
}

#endif
