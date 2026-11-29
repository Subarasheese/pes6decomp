#ifndef PES6_TEXTURE_COLOR_H
#define PES6_TEXTURE_COLOR_H

#include "pes6/image_layout.h"

typedef struct {
    u16 red : 5;
    u16 green : 5;
    u16 blue : 5;
    u16 alpha : 1;
} Pes6TextureColor16;

typedef struct {
    u8 red, green, blue;
} PaletteColor;

#endif
