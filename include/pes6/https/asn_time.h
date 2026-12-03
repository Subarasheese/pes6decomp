#ifndef PES6_HTTPS_ASN_TIME_H
#define PES6_HTTPS_ASN_TIME_H

#include "types.h"

typedef struct {
    u16 year, month, day, hour, minute, second;
    u32 microsecond;
    s16 offsetMinutes;
} HttpsAsnTime;

extern s32 func_00BEA128(u8 *encoded, u32 *length, HttpsAsnTime *value);
extern s32 func_00BE98A8(u8 *encoded, u32 *length, u32 seconds);

#endif
