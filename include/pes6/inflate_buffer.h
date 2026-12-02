#ifndef PES6_INFLATE_BUFFER_H
#define PES6_INFLATE_BUFFER_H

/* Buffer decompression from zlib 1.1.4 with the game allocator. See THIRD_PARTY.md. */
#include "pes6/zlib_types.h"

enum { Z_BUF_ERROR = -5, Z_OK = 0, Z_STREAM_END = 1, Z_FINISH = 4 };
extern int func_00126540(z_streamp stream, const char *version, int streamSize);
extern int func_00125F90(z_streamp stream, int flush), func_001267A0(z_streamp stream);
extern const char INFLATE_VERSION[];
extern voidpf INFLATE_ALLOC(voidpf opaque, uInt count, uInt size);
extern void INFLATE_FREE(voidpf opaque, voidpf allocation);

int INFLATE_BUFFER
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
    stream.zalloc = INFLATE_ALLOC;
    stream.zfree = INFLATE_FREE;
    result = func_00126540(&stream, INFLATE_VERSION, sizeof(stream));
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

#endif
