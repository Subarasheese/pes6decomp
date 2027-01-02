/* compiler: mwcc-3.0.1b210 */
extern unsigned char D_00591C09[];

int Pes6SaveData_GetUnavailableFlag(void);
void func_001A1190(int);
int func_002631B0(void);
void func_002D2530(void);
void func_002D26E0(void);
void func_002D2C20(void);

void func_002D2E90(void) {
    if (Pes6SaveData_GetUnavailableFlag() == 0) {
        func_001A1190(0);
    }
    switch (D_00591C09[0]) {
    case 0:
    case 7:
        func_002D2C20();
        break;
    case 5:
        switch (func_002631B0()) {
        case 0:
            func_002D2C20();
            break;
        case 1:
            break;
        }
        break;
    case 1:
    case 2:
    case 4:
    case 14:
        func_002D26E0();
        break;
    case 10:
        func_002D2530();
        break;
    }
}
