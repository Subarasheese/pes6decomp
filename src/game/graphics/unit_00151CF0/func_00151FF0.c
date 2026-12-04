/* compiler: mwcc-3.0.1b210 */
#include "pes6/random_streams.h"

void func_00151FF0(u32 seed)
{
    s32 stream;
    for (stream = 0; stream < PES6_RANDOM_STREAMS; ++stream)
        seedRandomStream(stream, seed);
}
