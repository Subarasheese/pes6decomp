#ifndef PES6_QUICK_MATCH_SELECTION_H
#define PES6_QUICK_MATCH_SELECTION_H

#include "types.h"

typedef s32 (*QuickMatchFind)(s32 id);
typedef s32 (*QuickMatchCount)(void);

extern void func_009E8950(void *screen, QuickMatchFind find, QuickMatchCount count,
                          QuickMatchCount offset);

#endif
