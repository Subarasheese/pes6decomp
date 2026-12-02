#ifndef PES6_WIDGET_PULSE_H
#define PES6_WIDGET_PULSE_H

#include "pes6/widget_color.h"

extern const WidgetColor D_003D4290[];
extern const WidgetColor *func_0020E300(void);
extern void func_001D6C40(s32 count, const WidgetColor *colors);
extern const f32 D_003D42C0[], D_003D42C4[];
extern f32 D_003E99EC;
extern s32 D_003E99F0;
extern void func_0020DF20(WidgetColor *color);

static inline f32 scalePulseRange(f32 range, f32 phase)
{
    return range * phase;
}

static inline u8 currentPulseOpacity(void)
{
    f32 phase;
    if (D_003E99EC > 60.0f)
        phase = (120.0f - D_003E99EC) / 60.0f;
    else
        phase = D_003E99EC / 60.0f;
    {
        f32 range = D_003D42C0[0] - D_003D42C4[0];
        u8 delta;
        range = scalePulseRange(range, phase);
        delta = (u8)range;
        return (u8)(D_003D42C4[0] + (f32)delta);
    }
}

static inline void widgetPulseOpacity(u8 *opacity)
{
    if (opacity)
        *opacity = currentPulseOpacity();
}

#endif
