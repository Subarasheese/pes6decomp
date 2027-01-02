/* compiler: mwcc-3.0.1b210 */
typedef unsigned char u8;
typedef int s32;

extern u8 D_00591BD1[];

s32 func_002D5410(void);
void func_0020E310(s32, s32 *);
void func_0020D040(void);
void func_00C79B40(void (*)(void), s32, s32, s32, s32, s32 *);

void func_00C79960(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 buf;
    s32 mode;

    mode = func_002D5410();
    if (mode == 0) {
        mode = D_00591BD1[0];
    }
    switch (mode) {
    case 1:
    case 3:
    case 4:
    case 8:
    case 9:
    case 2:
    case 13:
        func_0020E310(1, &buf);
        break;
    default:
        func_0020E310(0, &buf);
        break;
    }
    func_00C79B40(func_0020D040, arg1, arg2, arg3, 1, &buf);
}
