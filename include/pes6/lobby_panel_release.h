#ifndef PES6_LOBBY_PANEL_RELEASE_H
#define PES6_LOBBY_PANEL_RELEASE_H

#include "pes6/lobby_allocation.h"

extern void func_001D7F10(void *widget), func_001D4E00(void *resource);
extern void func_002DF960(void *cursor), func_002DC1D0(void *list), func_002E4570(void *icon);
extern s32 func_0099AE80(void *scrollbar);

static inline void releasePanelWidget(void **handle)
{
    if (*handle) {
        func_001D7F10(*handle);
        *handle = 0;
    }
}

static inline void releasePanelResource(void **handle)
{
    if (*handle) {
        func_001D4E00(*handle);
        *handle = 0;
    }
}

static inline void releasePanelCursor(void **handle)
{
    if (*handle) {
        func_002DF960(*handle);
        *handle = 0;
    }
}

static inline void releasePanelList(void **handle)
{
    if (*handle) {
        func_002DC1D0(*handle);
        *handle = 0;
    }
}

static inline void releasePanelIcon(void **handle)
{
    if (*handle) {
        func_002E4570(*handle);
        *handle = 0;
    }
}

static inline void releasePanelScrollbar(void **handle)
{
    if (*handle) {
        func_0099AE80(*handle);
        *handle = 0;
    }
}

#endif
