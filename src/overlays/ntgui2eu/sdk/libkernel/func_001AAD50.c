/* compiler: ee-gcc-2.96-G0-g */
/* Adapted from GCC libgcc2.c, Copyright (C) 1989, 1992-1999 Free Software Foundation, Inc.
 * licence: gcc-runtime (GPL-2.0-or-later with the libgcc linking exception, see THIRD_PARTY.md). */
#include "types.h"

f32 func_001AAD50(s64 value) {
    const s64 exactLimit = (s64)1 << 53;
    const u32 stickyBit = 1u << 11;
    double result;
    /* Outside the exact binary64 range, record the low bits before splitting into words. */
    if (!(value > -exactLimit && value < exactLimit)) {
        if ((u64)value & (stickyBit - 1))
            value |= stickyBit;
    }
    result = (s32)(value >> 32);
    result *= 65536.0;
    result *= 65536.0;
    result += (u32)((u64)value & 0xffffffffULL);
    return (f32)result;
}
