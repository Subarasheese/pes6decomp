#ifndef PES6_HTTPS_DER_BUFFER_H
#define PES6_HTTPS_DER_BUFFER_H

#include "types.h"

extern void *func_00BC71E0(void);
extern void *func_00BC71F0(void);
extern void *func_00BC7200(void);
extern s32 func_00BBA0A0(u8 *context, void *options, void *operation,
                         const void *input, long length, u64 *consumed);
extern s32 func_00BBA190(u8 *context, void *options, void *operation,
                         void *output, u64 *written, u64 capacity);
extern s32 func_00BB91F8(void *context, const void *input, long length, u64 *consumed);
extern s32 func_00BB9180(void *context, void *output, u64 *written, u64 capacity);

#endif
