/* compiler: ee-gcc-2.9 */
#include "types.h"

typedef struct {
    f32 (*value)(void);
    void (*onInstall)(void);
    u8 reserved08[48];
} NetconfigCallbacks;

extern NetconfigCallbacks D_011F6C18;

void func_0016B520(const NetconfigCallbacks *callbacks)
{
    D_011F6C18 = *callbacks;
    if (D_011F6C18.onInstall)
        D_011F6C18.onInstall();
}
