/* compiler: ee-gcc-2.9 */
#include "types.h"

typedef struct { u8 data[0x3a0]; } NtguiFontRenderer;
extern void *func_001AE7D8(void *dest, s32 value, u32 size);

void func_0011BD48(NtguiFontRenderer *renderer) {
    func_001AE7D8(renderer, 0, sizeof(*renderer));
}
