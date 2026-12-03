/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "pes6/netlib_match_participants.h"

static inline void clearCounts(s8 *p)
{
    u32 length = 3;

    if (p) {
        do {
            *p++ = 0;
        } while (--length);
    }
}

s8 func_00858B60(NetlibMatchParticipants *participants, s32 kind)
{
    s8 counts[3];

    if (!participants)
        return 0;
    clearCounts(counts);
    counts[0] = participants->countFC;
    counts[1] = participants->countFA;
    counts[2] = participants->countFB;
    return counts[kind];
}
