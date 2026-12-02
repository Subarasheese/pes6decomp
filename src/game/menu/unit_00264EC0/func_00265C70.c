/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_texture_region.h"

s32 func_00265C70(MenuTextureResource *resource, TextureCoordinate *coordinates,
    TexturePoint *points, TextureBounds *bounds)
{
    func_002662B0(resource, coordinates, points, bounds);
    return resource->key;
}
