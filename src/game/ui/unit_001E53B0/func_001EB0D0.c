/* compiler: mwcc-3.0.1b151 */
#include "pes6/texture_conversion.h"

void func_001EB0D0(s32 format, s16 width, s16 height, u8 *pixels)
{
    s32 x, y, bytesPerRow, rows;
    if (format != TEXTURE_RGBA32) {
        rows = height;
        if (format == TEXTURE_INDEX4)
            bytesPerRow = width >> 1;
        else
            bytesPerRow = width;
        for (y = 0; y < rows; y++) {
            for (x = 0; x < bytesPerRow; x++) {
                s32 value = *pixels;
                if (format == TEXTURE_INDEX4)
                    value = (u8)(((value & 15) << 4) | ((value >> 4) & 15));
                *pixels = value;
                pixels++;
            }
        }
    }
}
