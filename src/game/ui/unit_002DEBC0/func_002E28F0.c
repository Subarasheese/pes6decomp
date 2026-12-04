/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/menu_frame.h"
#include "pes6/clear_bytes.h"

const WindowSize D_003B33A0[28] = {
    { 0.0f, 0.0f },
    { 1.0f, 7.0f },
    { 7.0f, 7.0f },
    { 7.0f, 7.0f },
    { 7.0f, 7.0f },
    { 9.0f, 9.0f },
    { 9.0f, 9.0f },
    { 9.0f, 9.0f },
    { 9.0f, 9.0f },
    { 12.0f, 12.0f },
    { 12.0f, 12.0f },
    { 12.0f, 12.0f },
    { 14.0f, 14.0f },
    { 6.0f, 6.0f },
    { 6.0f, 6.0f },
    { 1.0f, 1.0f },
    { 11.0f, 11.0f },
    { 12.0f, 12.0f },
    { 12.0f, 12.0f },
    { 6.0f, 6.0f },
    { 12.0f, 12.0f },
    { 6.0f, 6.0f },
    { 12.0f, 12.0f },
    { 9.0f, 9.0f },
    { 20.0f, 20.0f },
    { 1.0f, 1.0f },
    { 6.0f, 6.0f },
    { 6.0f, 6.0f },
};

const TexturePoint D_003B3480[28][4] = {
    { { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } },
    { { 67, 24 }, { 68, 24 }, { 67, 31 }, { 68, 31 } },
    { { 58, 24 }, { 65, 24 }, { 58, 31 }, { 65, 31 } },
    { { 70, 24 }, { 71, 24 }, { 70, 31 }, { 71, 31 } },
    { { 58, 24 }, { 65, 24 }, { 58, 31 }, { 65, 31 } },
    { { 84, 24 }, { 93, 24 }, { 84, 33 }, { 93, 33 } },
    { { 95, 24 }, { 104, 24 }, { 95, 33 }, { 104, 33 } },
    { { 84, 24 }, { 93, 24 }, { 84, 33 }, { 93, 33 } },
    { { 73, 24 }, { 82, 24 }, { 73, 33 }, { 82, 33 } },
    { { 2, 24 }, { 14, 24 }, { 2, 36 }, { 14, 36 } },
    { { 16, 24 }, { 28, 24 }, { 16, 36 }, { 28, 36 } },
    { { 42, 53 }, { 54, 53 }, { 42, 65 }, { 54, 65 } },
    { { 25, 39 }, { 39, 39 }, { 25, 53 }, { 39, 53 } },
    { { 116, 24 }, { 122, 24 }, { 116, 30 }, { 122, 30 } },
    { { 116, 16 }, { 122, 16 }, { 116, 22 }, { 122, 22 } },
    { { 121, 125 }, { 122, 125 }, { 121, 126 }, { 122, 126 } },
    { { 41, 39 }, { 52, 39 }, { 41, 50 }, { 52, 50 } },
    { { 30, 24 }, { 42, 24 }, { 30, 36 }, { 42, 36 } },
    { { 44, 24 }, { 56, 24 }, { 44, 36 }, { 56, 36 } },
    { { 104, 2 }, { 110, 2 }, { 104, 8 }, { 110, 8 } },
    { { 103, 1 }, { 115, 1 }, { 103, 13 }, { 115, 13 } },
    { { 104, 2 }, { 110, 2 }, { 104, 8 }, { 110, 8 } },
    { { 103, 1 }, { 115, 1 }, { 103, 13 }, { 115, 13 } },
    { { 47, 11 }, { 56, 11 }, { 47, 20 }, { 56, 20 } },
    { { 81, 1 }, { 101, 1 }, { 81, 21 }, { 101, 21 } },
    { { 122, 126 }, { 122, 126 }, { 122, 126 }, { 122, 126 } },
    { { 35, 104 }, { 41, 104 }, { 35, 110 }, { 41, 110 } },
    { { 35, 112 }, { 41, 112 }, { 35, 118 }, { 41, 118 } },
};

typedef struct { s8 upperLeft, upperRight, lowerLeft, lowerRight; } FrameTextureOrder;
const FrameTextureOrder D_003B3640[9] = {
    { 0, 1, 2, 3 },
    { 1, 0, 3, 2 },
    { 2, 3, 0, 1 },
    { 3, 2, 1, 0 },
    { 1, 1, 3, 3 },
    { 3, 3, 1, 1 },
    { 2, 3, 2, 3 },
    { 3, 2, 3, 2 },
    { 3, 3, 3, 3 },
};

const FrameTextureOrder D_003B3668[3] = {
    { 0, 1, 2, 3 },
    { 2, 3, 0, 1 },
    { 2, 3, 2, 3 },
};

static inline void setFrameTexture(TexturePoint *out, s32 style, s32 index)
{
    const FrameTextureOrder *order = &D_003B3640[index];
    const TexturePoint *points = D_003B3480[style];
    out[0] = points[order->upperLeft];
    out[1] = points[order->upperRight];
    out[2] = points[order->lowerLeft];
    out[3] = points[order->lowerRight];
}

static inline void setVerticalFrameTexture(TexturePoint *out, s32 style, s32 index)
{
    const FrameTextureOrder *order = &D_003B3668[index];
    const TexturePoint *points = D_003B3480[style];
    out[0] = points[order->upperLeft];
    out[1] = points[order->upperRight];
    out[2] = points[order->lowerLeft];
    out[3] = points[order->lowerRight];
}

void func_002E28F0(WidgetGeometry *quad, s32 style, s32 count, s32 index)
{
    TexturePoint points[4];
    WidgetPosition origin, size;

    clearBytes(&origin, sizeof(origin));
    if (count == 1)
        setFrameTexture(points, style, index);
    if (count == 3) {
        setVerticalFrameTexture(points, style, index);
        if (index == 2) {
            origin.x = 0.0f;
            origin.y = D_003B33A0[style].height;
            func_001EF860(quad, &origin);
        }
    } else {
        setFrameTexture(points, style, index);
        if (index < 4) {
            size.x = 0.0f;
            size.y = 0.0f;
            size.z = D_003B33A0[style].width;
            size.w = D_003B33A0[style].height;
            func_001EF370(quad, &size);
        } else if (index == 4) {
            origin.x = D_003B33A0[style].width;
            origin.y = 0.0f;
            func_001EF860(quad, &origin);
        } else if (index == 6) {
            origin.x = 0.0f;
            origin.y = D_003B33A0[style].height;
            func_001EF860(quad, &origin);
        } else if (index == 8) {
            origin.x = D_003B33A0[style].width;
            origin.y = D_003B33A0[style].height;
            func_001EF860(quad, &origin);
        }
    }
    func_001EEAC0(quad, func_001E6E10(20000));
    func_001EE790(quad, points);
    func_001EF900(quad, 1);
}
