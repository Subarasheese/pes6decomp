/* compiler: ee-gcc-2.96-Os */
#include "types.h"

typedef struct { u8 bytes[0x590]; } FontWork;
extern FontWork *D_006024F0;
extern const char D_005F8E88[], D_006024F8[];
extern void func_001AD620(const char *file, s32 line, const char *expression);
extern void *func_001AE7D8(void *dest, s32 value, u32 size);

void func_00118CCC(void) {
    if (!D_006024F0)
        func_001AD620(D_005F8E88, 238, D_006024F8);
    func_001AE7D8(D_006024F0, 0, sizeof(*D_006024F0));
}
