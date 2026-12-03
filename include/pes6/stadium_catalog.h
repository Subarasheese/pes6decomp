#ifndef PES6_STADIUM_CATALOG_H
#define PES6_STADIUM_CATALOG_H

#include "types.h"

typedef struct {
    u8 unavailable, id;
    u16 reserved02;
    s32 textureKey, capacity, yearBuilt, area;
} StadiumCatalogEntry;

extern StadiumCatalogEntry Pes6StadiumTable[];

#endif
