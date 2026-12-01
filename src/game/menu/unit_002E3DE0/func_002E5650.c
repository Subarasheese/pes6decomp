/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    s32 kind;
} MenuDefinition;

typedef struct {
    s32 value;
    u8 reserved04[12];
} MenuSlot;

typedef struct {
    MenuDefinition *definition;
    u8 reserved04[0x2c];
    MenuSlot slots[2];
} MenuControl;

extern void func_002E5A90(MenuControl *control, s32 index);

void func_002E5650(MenuControl *control, s32 index, s32 value) {
    if (control && (control->definition->kind != 2 || index != 1)) {
        control->slots[index].value = value;
        func_002E5A90(control, index);
    }
}
