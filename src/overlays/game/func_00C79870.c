/* compiler: mwcc-3.0.1b210 */
typedef unsigned char u8;

extern u8 D_00591BD1[];
int func_002D5410(void);
void func_0020E310(int, int *);
void func_0020D080(void);
void func_00C79B40(void (*)(void), int, int, int, int, int *);

void func_00C79870(int a0, int a1, int a2, int a3) {
    int st;
    int mode;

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
        func_0020E310(0, &st);
        break;
    default:
        func_0020E310(1, &st);
        break;
    }
    func_00C79B40(func_0020D080, a1, a2, a3, 0, &st);
}
