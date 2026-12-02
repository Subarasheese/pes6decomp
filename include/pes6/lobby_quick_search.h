#ifndef PES6_LOBBY_QUICK_SEARCH_H
#define PES6_LOBBY_QUICK_SEARCH_H

#include "pes6/lobby_quick_session.h"

typedef struct {
    s32 key, secondKey, start, subject;
} LobbyQuickSearch;

extern void func_00985A10(void);
extern s32 func_0099D030(s64 enabled);
extern s32 func_009F8200(s32 key), func_009F9BD0(s32 key), func_009F9C80(s32 key);
extern s32 func_009F4D30(s32 workspace, s32 filter, s32 start, s32 subject);
extern s32 func_009F4F70(s32 workspace, s32 filter, s32 secondFilter, s32 start, s32 subject);

#endif
