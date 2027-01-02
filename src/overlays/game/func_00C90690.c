/* compiler: mwcc-3.0.1b210 */
extern int D_00CCD8D4[];
extern void *D_00CCD8D8[];
extern int **D_00CCD8DC[];

void Pes6Heap_Free(void *);
void func_001EDBA0(int, int *);
int func_00C8B140(void);

void func_00C90690(void) {
    int h;
    int n;
    int i;

    if (D_00CCD8DC[0] == 0) return;
    h = func_00C8B140();
    n = D_00CCD8D4[0];
    for (i = 0; i < n; i++) {
        func_001EDBA0(h, D_00CCD8DC[0][i]);
    }
    Pes6Heap_Free(D_00CCD8DC[0]);
    Pes6Heap_Free(D_00CCD8D8[0]);
    D_00CCD8DC[0] = 0;
    D_00CCD8D8[0] = 0;
    D_00CCD8D4[0] = 0;
}
