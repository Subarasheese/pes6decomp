#ifndef PES6_MODEL_PALETTE_RESOURCE_H
#define PES6_MODEL_PALETTE_RESOURCE_H

#include "pes6/texture_color.h"

typedef struct {
    s32 offset[3];
} ModelPaletteFile;

typedef struct {
    u8 reserved00[0x28];
    PaletteColor primary, alternate;
} ModelPaletteColors;

extern u8 D_0051FF47;
extern ModelPaletteColors *D_00520080[];
extern u8 *D_00520088[];

#endif
