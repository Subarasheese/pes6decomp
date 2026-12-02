/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_texture_region.h"

typedef struct {
    s16 width, height;
} RegionSize;

extern RegionSize D_003AB028[];
extern TexturePoint D_003AB040[][4];
extern TextureCoordinate D_003AB070[][4];
extern void *memcpy(void *dst, const void *src, u32 size);

void func_002662B0(MenuTextureResource *resource, TextureCoordinate *coordinates,
    TexturePoint *points, TextureBounds *bounds)
{
    s32 index;
    if (resource->binding) {
        if (coordinates)
            memcpy(coordinates, func_001D9AD0(resource->binding->descriptor), sizeof(D_003AB070[0]));
        if (points)
            memcpy(points, func_001D9AB0(resource->binding->descriptor), sizeof(D_003AB040[0]));
        index = resource->sizeIndex;
    } else {
        if (resource->id >= 292 && resource->id < 444)
            index = resource->sizeIndex;
        else
            index = 2;
        if (coordinates)
            memcpy(coordinates, D_003AB070[index], sizeof(D_003AB070[0]));
        if (points)
            memcpy(points, D_003AB040[index], sizeof(D_003AB040[0]));
    }
    if (bounds) {
        bounds->x = 0.0f;
        bounds->y = 0.0f;
        bounds->width = D_003AB028[index].width;
        bounds->height = D_003AB028[index].height;
    }
}
