/* compiler: mwcc-3.0.1b210 */
#include "types.h"
extern void func_002247E0(u8 team, u8 slot, u8 number), func_009314C0(u8 team);
extern u8 func_009318B0(u8 team, u16 slot);
void func_00931B90(u8 team, u16 slot) {
    u8 number = func_009318B0(team, slot);
    func_002247E0(team, slot, number);
    func_009314C0(team);
}
