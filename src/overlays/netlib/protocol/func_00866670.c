/* compiler: mwcc-3.0.1b151-O3 */
#include "pes6/netlib_session.h"
#include "pes6/heap.h"

static inline s32 channelIsOpen(NetlibSession *session, s32 index)
{
    if (!session)
        return 0;
    if (index >= 0 && index < NETLIB_SESSION_CHANNELS)
        return session->channels[index].socket.descriptor != -1;
    return 0;
}

void func_00866670(NetlibSession *session)
{
    s32 i;
    for (i = 0; i < NETLIB_SESSION_CHANNELS; ++i) {
        if (channelIsOpen(session, i) == 1)
            func_0085F3D0(&session->channels[i].socket, 1);
    }
    if (session)
        Pes6Heap_Free(session->buffer);
}
