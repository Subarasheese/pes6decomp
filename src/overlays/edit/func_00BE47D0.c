/* compiler: mwcc-3.0.1b210 */
#include "pes6/player_db.h"
extern Pes6PlayerRecord *func_00222AB0(s32 index);
extern s32 memcmp(const void *first, const void *second, u32 count);
extern void *memcpy(void *destination, const void *source, u32 count);
extern void func_00C1B380(s32 flag);
void func_00BE47D0(const Pes6PlayerRecord *source, s32 player) {
    Pes6PlayerRecord *destination = func_00222AB0((player & 65535U) - 0x8000);
    if (memcmp(source, destination, sizeof(*source))) {
        memcpy(destination, source, sizeof(*source));
        func_00C1B380(8);
    }
}
