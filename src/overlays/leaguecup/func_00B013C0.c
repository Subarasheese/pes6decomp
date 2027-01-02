/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad[0xA0C];
    u16 v;
    u8 pad2[0x1A];
} S;

extern u8 *D_003EAD54;

s32 func_00B013C0(s32 i) {
    if (D_003EAD54 == 0) {
        return 0;
    }
    return ((struct {
               u16 v;
               u8 p[0x1A];
           } *)(D_003EAD54 + 0xA0C))[(u16)i]
        .v;
}
