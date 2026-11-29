#ifndef PES6_HTTPS_TIME_CALLBACKS_H
#define PES6_HTTPS_TIME_CALLBACKS_H

#include "types.h"

typedef struct {
    u32 words[3];
} HttpsTime;

typedef HttpsTime *HttpsTimeRead(HttpsTime *out);
typedef HttpsTime *HttpsTimeAdd(HttpsTime *out, const HttpsTime *from, s64 seconds, s32 nanoseconds);
typedef s32 HttpsTimeCompare(const HttpsTime *first, const HttpsTime *second);
typedef s32 HttpsTimeDecode(const void *data, s32 length, s32 format, HttpsTime *out);
typedef s32 HttpsTimeEncode(const HttpsTime *time, s32 format, void *data, s32 length);

extern HttpsTimeRead *D_00C3F138;
extern HttpsTimeAdd *D_00C3F1F8;
extern HttpsTimeCompare *D_00C3F1FC;
extern HttpsTimeDecode *D_00C3F200;
extern HttpsTimeEncode *D_00C3F204;

HttpsTimeRead func_00BC0358;
HttpsTimeAdd func_00BC1290;
HttpsTimeCompare func_00BC1398;
HttpsTimeDecode func_00BC13F0;
HttpsTimeEncode func_00BC1448;
HttpsTime *func_00BC1228(void);
void func_00BC1288(void *time);

HttpsTimeRead func_00BC0AE8;
HttpsTimeAdd func_00BC0B68;
HttpsTimeCompare func_00BC0C18;
HttpsTimeDecode func_00BC0CC8;
HttpsTimeEncode func_00BC0D28;

void func_00BC03A0(HttpsTimeRead *callback);
void func_00BC12D8(HttpsTimeAdd *callback);
void func_00BC13E0(HttpsTimeCompare *callback);
void func_00BC1438(HttpsTimeDecode *callback);
void func_00BC1490(HttpsTimeEncode *callback);
s32 func_00BC0B40(void);

#endif
