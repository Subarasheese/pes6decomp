/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u8 reserved00[0x61];
    u8 low : 4, high : 4;
    u8 reserved62;
    u8 low63 : 5, style : 2, high63 : 1;
} EditAppearance;

void func_00BC9B20(EditAppearance *appearance, u8 high, u8 style) {
    appearance->high = high;
    appearance->style = style;
}
