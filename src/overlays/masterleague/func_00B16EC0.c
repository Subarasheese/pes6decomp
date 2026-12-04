/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_history.h"
extern void func_00B22310(s32 value), func_00B223A0(s32 value), func_00B22420(s32 team, s32 value);
void func_00B16EC0(s32 first, s32 second, s32 payment, u16 bonus) {
    s32 fee;
    s32 controlled;
    s32 payingTeam;
    s32 adjustment;

    controlled = func_00225820() & 0xFF;
    fee = payment & 0xFFFF;
    if (fee != 0) {
        func_00B22420(first, -fee);
        controlled &= 0xFF;
        payingTeam = first & 0xFF;
        if (controlled == payingTeam) {
            func_00B223A0(fee);
        }
        adjustment = bonus & 0xFFFF;
        if (adjustment != 0) {
            if (controlled == payingTeam) {
                func_00B22420(first, adjustment);
                func_00B22310(adjustment);
            }
            if (controlled == (second & 0xFF)) {
                func_00B22420(second, adjustment);
                func_00B22310(adjustment);
            }
        }
        func_00B22420(second, fee);
        if (controlled == (second & 0xFF)) {
            func_00B22310(fee);
        }
    }
}
