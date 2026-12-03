#ifndef PES6_NETLIB_ROSTER_REQUEST_H
#define PES6_NETLIB_ROSTER_REQUEST_H

#include "types.h"

typedef struct {
    u8 side, mode, players, reserved03;
    u16 code, reserved06;
    s32 first, second;
} NetlibRequest8140;

extern s32 func_008769A0(void *connection, const NetlibRequest8140 *request);

#endif
