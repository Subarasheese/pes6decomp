/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"
#include "pes6/saved_roster.h"

extern u8 func_00225820(void);
extern u16 func_00224D90(u8 team, u8 player);
extern void func_00AFF3C0(void); /* extern */
#include "pes6/master_transfer_cycle.h"
extern void func_00B1CC10(u8);

typedef struct {
    u8 b0;
    u8 pad : 2;
    u8 cnt : 6;
} S;

void func_00B18490(u8 arg0, u8 arg1) {
    S *temp_s0;
    s32 temp_a0;
    s32 temp_a1;

    temp_s0 = (S *)func_00223C10(arg0, arg1);
    if ((func_00224D90(arg0, arg1) & 0xFFFF) && (temp_s0 != NULL)) {
        temp_a0 = temp_s0->b0 & 0xF;
        switch (temp_a0) {
        case 5:
        case 6:
        case 7:
            break;
        default:
            return;
        }
        temp_a1 = (u8)(temp_s0->cnt + 0);
        if (temp_a1 > 0) {
            temp_s0->cnt = temp_a1 + 0xFF;
        }
        if (temp_s0->cnt == 0) {
            func_00B182F0(arg0, arg1);
            if ((arg0 & 0xFF) == (func_00225820() & 0xFF)) {
                func_00B1CC10(arg0);
                func_00AFF3C0();
            }
        }
    }
}
