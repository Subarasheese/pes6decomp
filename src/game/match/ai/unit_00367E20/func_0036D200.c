/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u8 reserved0000[0xB0C];
    u8 list[0xF8C - 0xB0C];
    u8 detail[0x24C4 - 0xF8C];
    u8 indicator[0x26DC - 0x24C4];
    u8 selector[1];
} MenuSelectionWidgets;

extern s32 func_008E0650(void *selector);
extern void func_008C9B00(void *list, s32 resource);
extern void func_008C9CB0(void *list, s32 enabled), func_008CB5D0(void *list, s32 enabled);
extern void func_008D1EF0(void *detail, s32 enabled), func_008EAD60(void *indicator, s32 enabled);
extern void func_008CBFF0(void *list), func_008CC320(void *list);

void func_0036D200(MenuSelectionWidgets *widgets)
{
    switch (func_008E0650(widgets->selector)) {
    case 0:
        func_008C9CB0(widgets->list, 1);
        func_008CB5D0(widgets->list, 1);
        func_008C9B00(widgets->list, 0x42001C);
        func_008D1EF0(widgets->detail, 1);
        func_008EAD60(widgets->indicator, 0);
        func_008CBFF0(widgets->list);
        return;
    case 2:
        func_008C9CB0(widgets->list, 0);
        func_008CB5D0(widgets->list, 0);
        func_008C9B00(widgets->list, -1);
        func_008EAD60(widgets->indicator, 0);
        func_008CC320(widgets->list);
        return;
    case 1:
        func_008C9CB0(widgets->list, 0);
        func_008CB5D0(widgets->list, 0);
        func_008C9B00(widgets->list, -1);
        func_008EAD60(widgets->indicator, 1);
        func_008CC320(widgets->list);
        return;
    default:
        break;
    }
}
