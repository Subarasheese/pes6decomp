/* compiler: mwcc-3.0.1b210 */
typedef unsigned char u8;
typedef int s32;

extern u8 D_003EA7E8;

s32 func_001A5BB0(s32);
void func_001A5E00(s32);
void func_001A5F50(s32, s32);
s32 func_00208250(s32);
s32 func_0027B5C0(s32);
void func_0027C230(s32, s32);
s32 func_0027C990(s32);
void func_0027CD00(s32);
void func_009E1CB0(s32);

void func_00C20BA0(void) {
    switch (D_003EA7E8) {
    case 0:
        func_001A5F50(5, func_00208250(0x63));
        func_001A5E00(5);
        D_003EA7E8 = 1;
        break;
    case 1:
        if (func_001A5BB0(5) != 0) {
            D_003EA7E8 = 2;
        }
        break;
    case 2:
        func_0027CD00(0xB);
        func_0027C230(func_0027B5C0(0x67), 5);
        D_003EA7E8 = 3;
        break;
    case 3:
        if (func_0027C990(5) != 0) {
            D_003EA7E8 = 4;
            func_0027CD00(0xC);
        }
        break;
    case 4:
        func_009E1CB0(3);
        break;
    }
}
