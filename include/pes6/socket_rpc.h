#ifndef PES6_SOCKET_RPC_H
#define PES6_SOCKET_RPC_H

#include "pes6/sound_driver.h"

typedef union {
    s32 result;
    char text[0x51c];
    u8 settings[0x51c];
    s32 words[5];
    struct {
        s32 socket;
        u8 address[16];
        s32 length;
    } endpoint;
} SocketRpcBuffer;

extern SocketRpcBuffer D_005E8000[];
extern sceSifClientData D_005E7FC0[];
extern s32 D_003E9DD8;
extern s32 WaitSema(s32 semaphore), func_00105380(s32 semaphore);
extern void *memcpy(void *dst, const void *src, u32 length);
extern char *strcpy(char *dst, const char *src);
extern u32 func_001C80F0(const char *text);

#endif
