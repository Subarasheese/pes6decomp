/* compiler: mwcc-3.0.1b151 */
#include "pes6/vif_packet.h"

extern void InvalidDCache(unsigned int, unsigned int);
u32 func_00139220(u32);
s32 func_00146CA0(s32 bytes);

u32 func_001391A0(s32 bytes) {
    s32 power;
    u32 address;

    power = func_00146CA0(bytes);
    if (power < 12U) {
        power = 12;
    }
    do {
        address = func_00139220(power);
    } while (address == 0);
    InvalidDCache(address, (address + (1 << power)) - 1);
    return address;
}
