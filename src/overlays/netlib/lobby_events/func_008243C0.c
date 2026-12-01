/* compiler: mwcc-3.0.1b198-O3 */
#include "types.h"
extern u8 D_008AAFA8[40];
s32 func_008243C0(s32 index) {
    s32 item;
    if (index < 0 || index >= 40)
        return 0;
    item = (s8)D_008AAFA8[index];
    return (u8)(s8)(item / 10);
}
