#ifndef PES6_CUP_PLAYER_LIST_H
#define PES6_CUP_PLAYER_LIST_H

#include "types.h"

enum { CUP_PLAYER_LIST_CAPACITY = 383 };

typedef struct {
    u8 reserved00[2];
    u16 selection, value04, value06;
    u8 flags08[4], flags0C[4];
    u16 players[CUP_PLAYER_LIST_CAPACITY];
} CupPlayerList;

extern CupPlayerList *func_00229310(void);

#endif
