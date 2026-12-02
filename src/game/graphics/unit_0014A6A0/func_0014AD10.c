/* compiler: mwcc-3.0.1b151 */
#include "pes6/texture_inflate.h"

extern void SyncDCache(void *start, void *end);

void *func_0014AD10(const Byte *packed, Byte *output, uLong packedSize, uLong *outputSize)
{
    func_0014AD60(packed, output, packedSize, outputSize);
    SyncDCache(output, output + (uInt)*outputSize);
    return output;
}
