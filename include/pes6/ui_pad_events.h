#ifndef PES6_UI_PAD_EVENTS_H
#define PES6_UI_PAD_EVENTS_H

#include "pes6/ui_callback_pool.h"
#include "pes6/ui_process.h"
enum { PAD_EVENT_PORTS = 8, PAD_EVENT_KINDS = 4, PAD_EVENT_BUTTONS = 24 };
typedef s32 (*PadEventCallback)(s32 port, s32 button, s32 kind, s32 callbackId);
typedef struct {
    s32 firstMap, prioritize, secondMap, singleEvent, port, kind, button;
} PadEventState;
extern UiCallbackGroups *D_00529A70[];
extern UiProcess *D_00529A74[];
extern UiCallbackGroups *func_001BA5A0(s32 count), *func_001BC540(void);
extern s32 func_001BC420(s32 key, void *argument, s32 id), func_001BC7D0(s32 port, s32 button, s32 kind),
    func_001BC7C0(void);
extern s32 func_001BC7A0(PadEventState *state, s32 enabled),
    func_001BC760(PadEventState *state, s32 enabled), func_001BC780(PadEventState *state, s32 enabled);
extern s32 func_001BC8D0(PadEventState *state), mnPadEvInit(void *work);
extern s32 func_001BC370(s32 port, s32 button, s32 kind, UiCallbackHandler handler, void *argument);
extern void func_001BC490(void);

static inline s32 padEventKey(s32 port, s32 button, s32 kind)
{
    return button + (kind + port * PAD_EVENT_KINDS) * PAD_EVENT_BUTTONS;
}

static inline void visitPadGroups(UiCallbackGroups *groups, s32 port, u32 excluded,
                                  s32 (*visit)(UiListNode *node))
{
    if (groups) {
        s32 group, count = groups->groupCount;
        for (group = 0; group < count; group++)
            if (port < 0 || group / (PAD_EVENT_KINDS * PAD_EVENT_BUTTONS) == port) {
                if (!(excluded & (1u << (group % PAD_EVENT_BUTTONS))))
                    func_001B9250(groups->groups[group], visit);
            }
    }
}

#endif
