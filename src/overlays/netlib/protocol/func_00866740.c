/* compiler: mwcc-3.0.1b151-O3 */
#include "pes6/netlib_session.h"

extern void *func_001C48E8(void *dest, s32 value, u32 bytes), *func_00154070(u32 bytes);
extern s32 D_003EA35C, D_003EA360;

void func_00866740(NetlibSession **owner, s32 first, s32 second)
{
    s32 i;
    func_001C48E8(*owner, 0, sizeof(**owner));
    if (*owner) {
        for (i = 0; i < NETLIB_SESSION_CHANNELS; ++i) {
            (*owner)->channels[i].socket.descriptor = -1;
            (*owner)->channels[i].socket.state = 0;
            (*owner)->channels[i].socket.sequence = 0;
            (*owner)->channels[i].extra.value20 = 0;
        }
        D_003EA35C = first;
        D_003EA360 = second;
        (*owner)->state = 0;
        (*owner)->field13a7c = 0;
        (*owner)->buffer = func_00154070(0x2880);
    }
}
