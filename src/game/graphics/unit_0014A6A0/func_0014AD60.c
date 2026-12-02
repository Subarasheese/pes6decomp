/* compiler: mwcc-3.0.1b151 */
#include "pes6/texture_inflate.h"

enum { Z_BUF_ERROR = -5, Z_OK = 0, Z_STREAM_END = 1, Z_FINISH = 4 };

extern int func_00126540(z_streamp stream, const char *version, int streamSize);
extern int func_00125F90(z_streamp stream, int flush), func_001267A0(z_streamp stream);
extern const char D_003C71B8[];

int func_0014AD60(const Byte *packed, Byte *output, uLong packedSize, uLong *outputSize)
{
    z_stream stream;
    int result;
    stream.next_in = (Bytef *)packed;
    stream.avail_in = (uInt)packedSize;
    if ((uLong)stream.avail_in != packedSize)
        return Z_BUF_ERROR;
    stream.next_out = output;
    stream.avail_out = (uInt)*outputSize;
    if ((uLong)stream.avail_out != *outputSize)
        return Z_BUF_ERROR;
    stream.zalloc = func_0014AE70;
    stream.zfree = func_0014AE60;
    result = func_00126540(&stream, D_003C71B8, sizeof(stream));
    if (result != Z_OK)
        return result;
    result = func_00125F90(&stream, Z_FINISH);
    if (result != Z_STREAM_END) {
        func_001267A0(&stream);
        if (result == Z_OK)
            result = Z_BUF_ERROR;
        return result;
    }
    *outputSize = stream.total_out;
    return func_001267A0(&stream);
}

const char D_003C71B8[] = "1.1.4";
