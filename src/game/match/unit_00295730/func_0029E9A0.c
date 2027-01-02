/* compiler: mwcc-3.0.1b151 */
typedef struct {
    int f0;
    int **f4;
    char pad[0x238];
} Slot;

extern char D_005E1D20[];
extern char D_005E2130[];
extern char D_005E2131[];
extern char D_005E2132[];
extern char D_005E2133[];
extern char D_005E21A0[];
extern char D_005E2208[];
extern char D_005E19E0[];
extern Slot Pes6MatchPlayers[];

void func_00207360(int **);
void func_001AFD70(int *);
void func_002B8690(void);
void func_0027A770(void);

void func_0029E9A0(void) {
    int i;
    Slot *s;

    *(int *)D_005E1D20 = 0;
    D_005E2130[0] = 0;
    D_005E2131[0] = 0;
    D_005E2132[0] = 0;
    D_005E2133[0] = 0;
    *(int *)D_005E21A0 = 0;
    *(int *)D_005E2208 = 0;
    *(int *)D_005E19E0 = 0;
    for (i = 0, s = Pes6MatchPlayers; i < 23; i++, s++) {
        func_00207360(s->f4);
        func_001AFD70(*s->f4);
    }
    func_002B8690();
    func_0027A770();
}
