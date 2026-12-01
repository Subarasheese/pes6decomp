#ifndef PES6_LOBBY_FILTER_OPTIONS_H
#define PES6_LOBBY_FILTER_OPTIONS_H

#include "pes6/lobby_ranking_pages.h"

typedef struct {
    u8 first, second;
} LobbyFilter;

typedef struct {
    s32 value, code;
} LobbyFilterOption;

extern const LobbyFilter *func_009F4140(void *session);
extern const LobbyFilter *func_009F4DB0(void *session);
extern const LobbyFilter *func_009F4EB0(void *session);

#endif
