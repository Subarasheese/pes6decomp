/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_texture_region.h"

TextureCoordinate *func_001D9AD0(MenuTextureDescriptor *descriptor)
{
    if (descriptor == 0)
        return 0;
    return descriptor->region->coordinates;
}
