/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/byte_source.h"

s32 func_00BC0DC8(const HttpsByteSource *source)
{
    HttpsByteSource *current = func_00BC1088();
    func_00BC0F80(current);
    *current = *source;
    return 0;
}
