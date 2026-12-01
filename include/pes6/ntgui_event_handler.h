#ifndef PES6_NTGUI_EVENT_HANDLER_H
#define PES6_NTGUI_EVENT_HANDLER_H

#include "types.h"

typedef void NetConfigEvent(s32 event, s32 first, s32 second);

extern NetConfigEvent *D_011E0D0C;
extern NetConfigEvent func_001542B0;

#endif
