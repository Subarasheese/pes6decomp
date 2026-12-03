#ifndef PES6_CLEAR_BYTES_H
#define PES6_CLEAR_BYTES_H

#include "types.h"

static inline void clearBytes(void *storage, u32 length)
{
    u8 *bytes = storage;
    u32 remaining = length;

    if (storage && length) {
        do {
            *bytes++ = 0;
        } while (--remaining);
    }
}

#endif
