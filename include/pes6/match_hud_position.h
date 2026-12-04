#ifndef PES6_MATCH_HUD_POSITION_H
#define PES6_MATCH_HUD_POSITION_H

#include "pes6/widget_geometry.h"

typedef struct {
    u8 shifted : 1;
} MatchQuadOffset;

typedef struct {
    f32 y;
    u8 reserved04[8];
    u8 active : 1;
    u8 reserved0d[3];
    u8 shifted;
} MatchTextOffset;

extern MatchQuadOffset D_00CCBD1C[];
extern WidgetGeometry *D_00CCCF74[16];
extern MatchTextOffset D_00CCCDC4[];
extern s16 D_003F7794[];
extern f32 func_00C890E0(s32 slot), func_001E5410(void);
extern void func_00C891A0(s32 slot, f32 x, f32 y);

static inline void moveMatchHudQuads(s32 shift)
{
    WidgetGeometry **slot = D_00CCCF74;
    if (D_00CCBD1C[0].shifted == (shift ? 0 : 1)) {
        s32 i;
        for (i = 0; i < 16; i++, slot++) {
            WidgetPosition position;
            func_001EE5D0(*slot, &position);
            if (shift)
                position.y += 35.0f;
            else
                position.y = 0.0f;
            func_001EF860(*slot, &position);
        }
        D_00CCBD1C[0].shifted = shift;
    }
}

#endif
