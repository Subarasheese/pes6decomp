/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_cursor.h"

static inline void cursorVertexColor(WidgetColor *color, f32 weight, f32 attenuation)
{
    f32 value;
    color->r = color->g = color->b = 255;
    value = weight - attenuation;
    if (value < 0.0f)
        value = 0.0f;
    color->a = (u8)(255.0f * value);
}

void func_002E0E90(MenuCursor *cursor, s32 layer, u8 alpha)
{
    WidgetColor colors[16];
    f32 threePiece[9] = {
        0.9f, 0.9f, 0.9f, 0.9f,
        0.9f, 0.9f, 0.9f, 0.9f,
        0.0f
    };
    f32 ninePiece[16] = {
        0.9f, 0.9f, 0.9f, 0.9f,
        0.9f, 0.9f, 0.9f, 0.9f,
        0.9f, 0.9f, 0.9f, 0.9f,
        0.9f, 0.9f, 0.9f, 0.9f
    };
    f32 normal[16] = {
        0.9f, 0.9f, 0.9f, 0.9f,
        0.9f, 0.9f, 0.9f, 0.9f,
        0.9f, 0.9f, 0.9f, 0.9f,
        0.9f, 0.9f, 0.9f, 0.9f
    };
    f32 pressed[16] = {
        0.9f, 0.9f, 0.9f, 0.9f,
        0.9f, 0.9f, 0.9f, 0.9f,
        0.9f, 0.9f, 0.9f, 0.9f,
        0.9f, 0.9f, 0.9f, 0.9f
    };
    f32 pulse[16] = {
        0.9f, 0.9f, 0.9f, 0.9f,
        0.9f, 0.9f, 0.9f, 0.9f,
        0.9f, 0.9f, 0.9f, 0.9f,
        0.9f, 0.9f, 0.9f, 0.9f
    };
    s32 i;
    f32 fade;
    if (alpha == 0)
        fade = 1.0f;
    else
        fade = 1.0f - (f32)alpha / 255.0f;
    if (fade < 0.0f)
        fade = 0.0f;
    switch (cursor->style) {
    case 0:
        switch ((u8)cursor->frames[layer].flags) {
        case 1:
        case 3:
            for (i = 0; i < 9; ++i)
                cursorVertexColor(&colors[i], threePiece[i], 0.65f * fade);
            break;
        case 2:
        case 4:
            for (i = 0; i < 16; ++i)
                cursorVertexColor(&colors[i], ninePiece[i], 0.65f * fade);
            break;
        }
        func_002E1580(&cursor->frames[layer], colors);
        break;
    case 3:
    case 4:
        switch ((u8)cursor->frames[layer].flags) {
        case 11:
        case 9:
            for (i = 0; i < 16; ++i)
                cursorVertexColor(&colors[i], normal[i], 0.4f * fade);
            break;
        case 10:
            for (i = 0; i < 16; ++i)
                cursorVertexColor(&colors[i], pressed[i], 0.4f * fade);
            break;
        }
        func_002E1580(&cursor->frames[layer], colors);
        break;
    case 8:
        for (i = 0; i < 16; ++i)
            cursorVertexColor(&colors[i], pulse[i], 0.9f * fade);
        func_002E1580(&cursor->frames[layer], colors);
        break;
    default:
        func_002E1820(&cursor->frames[layer], (u8)((f32)alpha * cursor->opacityScale));
        break;
    }
}
