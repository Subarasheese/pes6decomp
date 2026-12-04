#ifndef PES6_NETLIB_MENU_STAGE_H
#define PES6_NETLIB_MENU_STAGE_H

#include "types.h"

extern u32 func_00309440(s32 depth);
extern void func_00309460(s32 depth, s32 stage);

static inline void advanceNetlibMenuStage(s32 depth)
{
    func_00309460(depth, func_00309440(depth) + 1);
}

#endif
