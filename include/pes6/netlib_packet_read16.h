#ifndef PES6_NETLIB_PACKET_READ16_H
#define PES6_NETLIB_PACKET_READ16_H

#include "pes6/netlib_packet.h"

static inline s16 netlibBigEndianHalf(s8 high, u8 low)
{
    return (s16)(((u32)high << 8) | low);
}

#endif
