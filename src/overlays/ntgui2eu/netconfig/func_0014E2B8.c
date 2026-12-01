/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_page_navigation.h"

extern const char D_005FCB30[], D_005FCB40[];
extern char D_005B57E8[], D_005BEB80[];
extern s32 func_00154070(const char *name, s32 fallback);
extern char *func_001B02B0(char *dst, const char *src);

void func_0014E2B8(void)
{
    if (!func_00154070(D_005FCB30, -1))
        D_005B57E8[0] = D_005FCB40[0];
    func_001B02B0(D_005BEB80, D_005B57E8);
    func_00136FD8(6, -1);
}
