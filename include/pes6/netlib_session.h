#ifndef PES6_NETLIB_SESSION_H
#define PES6_NETLIB_SESSION_H

#include "pes6/netlib_socket.h"

enum { NETLIB_SESSION_CHANNELS = 9 };

typedef union {
    NetlibSocketChannel socket;
    struct {
        u8 reserved00[0x20];
        s32 value20;
    } extra;
} NetlibSessionChannel;

typedef struct {
    NetlibSessionChannel channels[NETLIB_SESSION_CHANNELS];
    u8 reserved144[0x37e0 - 0x144];
    void *buffer;
    u8 reserved37e4[0x117e8 - 0x37e4];
    s32 state;
    u8 reserved117ec[0x13a7c - 0x117ec];
    s32 field13a7c;
    u8 reserved13a80[0x16248 - 0x13a80];
} NetlibSession;

typedef char netlib_channel_size_check[sizeof(NetlibSessionChannel) == 0x24 ? 1 : -1];
typedef char netlib_session_size_check[sizeof(NetlibSession) == 0x16248 ? 1 : -1];

#endif
