/* compiler: ee-gcc-2.96-Os */
#include "types.h"

typedef struct { u32 cursor, start; } FontPacket;
typedef struct {
    u8 reserved00[0x560];
    s32 capacity;
    FontPacket *packet;
} FontPacketState;

extern FontPacketState *D_006024F0;

s32 func_0011A0F0(void) {
    FontPacket *packet = D_006024F0->packet;
    return D_006024F0->capacity - ((packet->cursor - packet->start) >> 4) - 1;
}
