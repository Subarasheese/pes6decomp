/* Adapted from GCC libgcc2.c, Copyright (C) 1989, 1992-1999 Free Software Foundation, Inc.
 * licence: gcc-runtime (GPL-2.0-or-later with the libgcc linking exception, see THIRD_PARTY.md). */
#ifndef PES6_LIBGCC_UNSIGNED_CONVERSION_H
#define PES6_LIBGCC_UNSIGNED_CONVERSION_H
#include "types.h"

/* Construct the high word first, then correct the signed floating-point remainder. */
u64 LIBGCC_CONVERSION_NAME(LIBGCC_INPUT_TYPE input) {
    double value = input;
    u64 result;
    if (value < 0.0)
        return 0;
    result = (u32)(value / 4294967296.0);
    result <<= 32;
    value -= (double)result;
    if (value < 0.0)
        result -= (u32)-value;
    else
        result += (u32)value;
    return result;
}
#undef LIBGCC_INPUT_TYPE
#undef LIBGCC_CONVERSION_NAME
#endif
