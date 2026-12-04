/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_resource_panel.h"

extern void *func_001C48E8(void *destination, s32 value, u32 bytes);
extern void func_001D5F80(s32 id);
extern void func_00949590(void);
extern void *func_0096DB90(s32 bytes);
extern u32 func_009A5FE0(void);
extern void func_00B109C0(void);

void func_00B113A0(void) {
    CupResourcePanel *value;
    void *entry;

    if (D_003EAD6C == 0) {
        if (D_003EAD6C == 0) {
            entry = func_0096DB90(sizeof(CupResourcePanel));
            D_003EAD6C = entry;
            func_001C48E8(entry, 0, sizeof(CupResourcePanel));
        }
        value = D_003EAD6C;
        if (value != 0) {
            value->phase = 0;
            value->selection = D_003E7B0C->selection;
            value->previousSelection = D_003E7B0C->selection;
            value->field60 = 0;
            value->field9C = 0;
            if (func_009A5FE0() != 0) {
                value->phase = 1;
            }
        }
        func_001D5F80(0x10306);
        func_00B109C0();
        func_00949590();
    }
}
