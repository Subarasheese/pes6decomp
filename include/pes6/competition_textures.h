#ifndef PES6_COMPETITION_TEXTURES_H
#define PES6_COMPETITION_TEXTURES_H

#include "types.h"

enum { COMPETITION_TEXTURE_COUNT = 20 };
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
extern void *func_001E6E10(s32 cacheKey);
struct Node;
extern s32 func_001E6C50(struct Node *texture);

#endif
