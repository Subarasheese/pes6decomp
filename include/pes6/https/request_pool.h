#ifndef PES6_HTTPS_REQUEST_POOL_H
#define PES6_HTTPS_REQUEST_POOL_H

#include "types.h"

typedef struct NetRequest {
    struct NetRequest *next, *previous;
    s32 occupied;
    u8 reserved0C[4];
    s32 operation;
    u8 reserved14[0x30];
} NetRequest;

typedef char assert_net_request_size[sizeof(NetRequest) == 0x44 ? 1 : -1];

typedef struct {
    NetRequest *head, *tail;
} NetRequestList;

extern NetRequestList D_00C46B58;
extern NetRequest *func_00C01910(void);
extern s32 func_00C01970(NetRequest *request);
extern void func_00C01A60(s32 error);

#endif
