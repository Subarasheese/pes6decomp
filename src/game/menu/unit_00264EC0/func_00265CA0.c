/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_texture_region.h"

void *func_00265CA0(MenuTextureResource *resource, TextureCoordinate *coordinates,
    TexturePoint *points, TextureBounds *bounds)
{
    func_002662B0(resource, coordinates, points, bounds);
    return resource->texture;
}
