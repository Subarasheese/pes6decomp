#ifndef PES6_FORMATION_SPRITE_OWNER_H
#define PES6_FORMATION_SPRITE_OWNER_H

#include "types.h"

typedef struct {
    u8 reserved00[8];
    s32 sprite;
} FormationSprite;
typedef struct {
    u8 reserved00[0x54];
    FormationSprite display;
} FormationSpriteOwner;

extern void func_008E7710(FormationSprite *display, s32 value);

#endif
