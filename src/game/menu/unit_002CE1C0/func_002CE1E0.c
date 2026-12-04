/* compiler: mwcc-3.0.1b210 */
#include "pes6/kit.h"

static inline void readOpaqueKitColor(const Pes6KitDefinition *kit, ImageVertexColor *out,
                                      s32 index) {
    if (kit && out) {
        const Pes6KitColor *color = &kit->colors[index];
        out->red = color->red * 8;
        out->green = color->green * 8;
        out->blue = color->blue * 8;
        out->alpha = color->alpha ? 128 : 0;
        out->alpha = 255;
    }
}
s32 func_002CE1E0(ImageVertexColor *out, s32 team, s32 variant, s32 index, s32 group) {
    s32 accentStyles[9] = {
        32, 34, 35, 36, 38,
        39, 40, 41, -1}; /* Each group starts 23 entries after the previous one. */
    s32 trimStyles[69] = {100, 101, 103, 104, 105, 67,  68,  69,  70,  71,  72, 73, 74, 76,
                          77,  106, 108, 109, 111, 113, 75,  110, 111, 67,  68, 69, 70, 71,
                          72,  73,  74,  76,  77,  106, 108, 109, 111, 113, -1, 0,  0,  0,
                          0,   0,   0,   0,   75,  110, 112, -1,  0,   0,   0,  0,  0,  0,
                          0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,  0,  0};
    const Pes6KitDefinition *kit;
    if (!out)
        return 0;
    kit = func_002F82B0(team, variant);
    if (!kit)
        return 0;
    if (!func_002F8210(team)) {
        switch (index) {
        case 2: {
            const s32 *styles = accentStyles;
            s32 style = kit->style[2];
            for (;;) {
                s32 value = *styles;
                if (style == value)
                    break;
                if (value == -1)
                    return 0;
                styles++;
            }
            break;
        }
        case 3: {
            const s32 *styles = trimStyles + group * 23;
            s32 style = kit->style[3];
            for (;;) {
                s32 value = *styles;
                if (style == value)
                    break;
                if (value == -1)
                    return 0;
                styles++;
            }
            break;
        }
        case 4: {
            const s32 *styles = trimStyles + group * 23;
            s32 style = kit->style[4];
            for (;;) {
                s32 value = *styles;
                if (style == value)
                    break;
                if (value == -1)
                    return 0;
                styles++;
            }
            break;
        }
        }
    } else {
        switch (index) {
        case 0:
            index = 3;
            break;
        case 3:
            index = 0;
            break;
        case 5:
            break;
        default:
            return 0;
        }
    }
    readOpaqueKitColor(kit, out, index);
    return 1;
}
