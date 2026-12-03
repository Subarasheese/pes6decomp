#ifndef PES6_HTTPS_RPC_ARGUMENTS_H
#define PES6_HTTPS_RPC_ARGUMENTS_H

#include "pes6/sound_driver.h"

typedef union {
    struct {
        s32 value;
        s16 first, second;
    } record;
    s16 pair[2];
} HttpsRpcArguments;

extern u8 D_00CEAD40[], D_00CE9D40[];
extern sceSifClientData D_00CEBD40[];
/* Arguments begin at byte 0x1c of the request, and status at byte 0x18 of the reply. */
extern HttpsRpcArguments D_00CEAD5C[];
extern s16 D_00CE9D58[];

#endif
