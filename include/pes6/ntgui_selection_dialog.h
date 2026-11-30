#ifndef PES6_NTGUI_SELECTION_DIALOG_H
#define PES6_NTGUI_SELECTION_DIALOG_H

#include "pes6/ntgui_page_navigation.h"

typedef void (*NtguiDialogAction)(s32 selection);

extern u32 func_00135080(s32 id);
extern s32 func_0012DD30(s32 kind, s32 x, s32 y, u32 message,
                         NtguiDialogAction action, s32 command);
extern s32 D_005B3744;

#endif
