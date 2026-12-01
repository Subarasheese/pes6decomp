#ifndef PES6_NTGUI_ALLOCATION_METHODS_H
#define PES6_NTGUI_ALLOCATION_METHODS_H

#include "types.h"

typedef void *(*NtguiAllocate)(u32 size);
typedef void *(*NtguiAlignedAllocate)(u32 alignment, u32 size);
typedef void *(*NtguiResize)(void *ptr, u32 size);
typedef void (*NtguiRelease)(void *ptr);

extern NtguiAllocate D_011D6F10;
extern NtguiAlignedAllocate D_011D6F14;
extern NtguiResize D_011D6F18;
extern NtguiRelease D_011D6F1C;
extern s32 D_011D6F20, D_011D6F24;

#endif
