#ifndef PES6_HTTPS_PLATFORM_TIME_H
#define PES6_HTTPS_PLATFORM_TIME_H

#include "pes6/https/time_callbacks.h"

typedef struct {
    u32 prefix[2];
    HttpsTime time;
} HttpsPlatformTime;

extern void *func_001C48E8(void *dest, s32 value, u32 size);
extern s32 func_00BDCAE8(HttpsPlatformTime *out);
extern s32 func_00BDC838(HttpsPlatformTime *out, const HttpsPlatformTime *from, s32 nanoseconds,
                        s64 seconds);
extern s32 func_00BDB6B8(const HttpsPlatformTime *a, const HttpsPlatformTime *b, s32 *comparison);
extern s32 func_00BDBF58(HttpsPlatformTime *out, s32 format, const void *data, s32 length);
extern s32 func_00BDB780(const HttpsPlatformTime *time, s32 format, void *data, s32 *written,
                        s32 length);

#endif
