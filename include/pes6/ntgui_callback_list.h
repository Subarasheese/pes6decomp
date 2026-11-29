#ifndef PES6_NTGUI_CALLBACK_LIST_H
#define PES6_NTGUI_CALLBACK_LIST_H

#include "types.h"

enum { NTGUI_CALLBACK_CAPACITY = 1024 };
typedef void (*NtguiCallback)(void);
typedef struct {
    s32 count;
    NtguiCallback entries[NTGUI_CALLBACK_CAPACITY];
} NtguiCallbackList;

extern NtguiCallbackList D_005C5D48, D_005C6D50, D_005C7D58;

#endif
