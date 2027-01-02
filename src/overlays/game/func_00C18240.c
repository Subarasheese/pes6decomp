/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

void func_00C13B90(u8 *);
void func_00C176D0(void);
void func_00C179C0(void);
void func_00C17AC0(void);
void func_001C48E8(void *, s32, s32);

extern u8 D_00CCAE40[];
extern u8 *D_003EA7D4;
extern u8 D_00591A90[];
extern u8 D_0058E802[];
extern u8 D_005900C2[];

void func_00C18240(void) {
    s32 i;
    u8 *base;

    D_003EA7D4 = D_00CCAE40;
    *(u16 *)(D_00CCAE40 + 0x7E) = 0;
    *(u16 *)(D_00CCAE40 + 0x7C) = 0;
    func_001C48E8(D_00CCAE40 + 0x58, 0, 0x24);
    D_00CCAE40[0x57] = 0xFF;
    D_00CCAE40[0x56] = 0xFF;
    base = D_00CCAE40;
    for (i = 0; i < 2; i++) {
        if (base[i + 0x56] != D_00591A90[i * 0x8B + 6]) {
            base[i + 0x56] = D_00591A90[i * 0x8B + 6];
            base[i * 0x12 + 0x58 + base[i + 0x56]]++;
        }
    }
    func_00C13B90(D_00CCAE40 + 0xE8);
    func_00C17AC0();
    func_00C179C0();
    func_00C176D0();
    D_00CCAE40[0xE4 + D_0058E802[0]] = 1;
    D_00CCAE40[0xE4 + D_005900C2[0]] = 0xC;
}
