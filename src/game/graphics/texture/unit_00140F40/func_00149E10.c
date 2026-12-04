/* compiler: mwcc-3.0.1b151-sdata0 */
#include "pes6/texture_palette.h"

extern u64 func_00149E40(void *packet, Pes6TextureFile *texture, s32 *loaded, s32 request);

u64 func_00149E10(void *packet, Pes6TextureFile *texture, s32 *loaded)
{
    s32 local;
    return func_00149E40(packet, texture, loaded ? loaded : &local, 1);
}
