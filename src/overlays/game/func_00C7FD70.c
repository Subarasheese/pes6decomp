/* compiler: mwcc-3.0.1b210 */
typedef unsigned char u8;
typedef int s32;

extern u8 D_00591BD1[];

void func_0020E310(s32, s32 *);
s32 func_002D5410(void);
void func_00C7FE60(s32, s32, s32, s32, s32 *);

void func_00C7FD70(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 buf;
    s32 mode;

    mode = func_002D5410();
    if (mode == 0) {
        mode = D_00591BD1[0];
    }
    switch (mode) {
    case 12:
    case 1:
    case 3:
    case 4:
    case 8:
    case 9:
    case 2:
    case 10:
        func_0020E310(0, &buf);
        break;
    default:
        func_0020E310(1, &buf);
        break;
    }
    func_00C7FE60(arg1, arg2, arg3, 0, &buf);
}
