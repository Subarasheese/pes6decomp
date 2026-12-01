/* compiler: mwcc-3.0.1b210 */
#include "pes6/zlib_types.h"

extern int func_00126560(z_streamp stream, int windowBits, const char *version, int streamSize);

int func_00126540(z_streamp stream, const char *version, int streamSize) {
    return func_00126560(stream, 15, version, streamSize);
}
