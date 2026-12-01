#ifndef PES6_HTTPS_LOCKING_H
#define PES6_HTTPS_LOCKING_H

#include "types.h"

typedef s32 (*PalLockCallback)(s32 mode, s32 type, char *file, s32 line);
typedef s32 (*PalAddLockCallback)(s32 *value, s32 amount, s32 type, char *file, s32 line);

extern PalLockCallback D_00C3F140;
extern PalAddLockCallback D_00C3F144;
extern s32 func_00BC0748(s32 mode, s32 type, char *file, s32 line);

#endif
