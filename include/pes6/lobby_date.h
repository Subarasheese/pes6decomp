#ifndef PES6_LOBBY_DATE_H
#define PES6_LOBBY_DATE_H

#include "pes6/lobby_ranking_pages.h"

typedef struct {
    s32 field[6];
} LobbyDate;
extern s32 func_00985AE0(LobbyDate *date, const char *text);

#endif
