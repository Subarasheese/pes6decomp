#ifndef PES6_MATCH_HUD_COLORS_H
#define PES6_MATCH_HUD_COLORS_H

#include "pes6/game_side_display.h"
#include "pes6/match_hud.h"
#include "pes6/widget_quad_color.h"

extern void func_001F6E40(void *resource, void *colors, s32 index, s32 mode);

static inline u8 scaledHudAlpha(u8 alpha, f32 scale)
{
    return (u8)(scale * (f32)alpha);
}

static inline void setSideHudOpacity(MatchHud *hud, s32 side, const s32 *slots, s32 opacity,
                                     s32 first, s32 count)
{
    s32 i;
    WidgetColor colors[4];
    f32 scale;
    void *resource;
    ColoredQuad **quad;

    quad = &hud->quads[slots[side]];
    scale = (f32)opacity / 255.0f;
    resource = D_00CCBD30[side].resource;
    for (i = 0; i < count; ++i) {
        s32 j;
        func_001F6E40(resource, colors, (u16)(i + first), 0);
        for (j = 0; j < 4; ++j)
            colors[j].a = scaledHudAlpha(colors[j].a, scale);
        func_001EEF60(*quad, colors);
        ++quad;
    }
}

#endif
