#ifndef PES6_SCROLL_HELP_H
#define PES6_SCROLL_HELP_H
#include "pes6/pad_hint_list.h"
#include "pes6/menu_window.h"
#include "pes6/ui_process.h"
typedef struct {
    u8 *widget;
    UiProcess *process;
    u8 page, closeRequested, resumeOnClose, hasBounds, hasMode, reserved0d[3];
    WindowBounds bounds;
    s32 mode, commandSet;
} ScrollHelp;
extern ScrollHelp D_005247A0[];
extern void func_001B9D90(const WindowBounds *bounds),
    func_001B9E40(const PadHintList *list, s32 replace);
extern s32 func_001BA100(void *work, s32 argument, UiProcess *process),
    mnScrollHelpSetSub(void *work), func_001BA070(void *work);
extern s32 func_001BA310(void), func_001BA2E0(void), func_001BA290(void);
extern void func_001B7920(void);
#endif
