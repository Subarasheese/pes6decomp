/* compiler: mwcc-3.0.1b198 */
typedef unsigned char u8;
typedef struct { u8 a:1; u8 b:1; u8 c:1; u8 d:1; } BF;

extern char D_00CCD8AC[];
extern char D_00CCD8B4[];
extern char D_00CCD8B8[];
extern char D_00CCD8C8[];
extern char D_00CCD8CC[];
extern u8 D_00591DCC[];

void memcpy(void *, void *, int);

void func_00C91170(void *dst0, void *dst1) {
    void *p;
    void *q;

    if (((BF *)D_00CCD8AC)->d == 0) {
        if (D_00591DCC[0] == 0) {
            p = D_00CCD8B4;
            q = D_00CCD8B8;
        } else {
            p = D_00CCD8B8;
            q = D_00CCD8B4;
        }
    } else if (D_00591DCC[0] == 0) {
        p = *(void **)D_00CCD8C8;
        q = *(void **)D_00CCD8CC;
        if (p == 0) p = D_00CCD8B4;
        if (q == 0) q = D_00CCD8B8;
    } else {
        p = *(void **)D_00CCD8CC;
        q = *(void **)D_00CCD8C8;
        if (p == 0) p = D_00CCD8B8;
        if (q == 0) q = D_00CCD8B4;
    }
    memcpy(dst0, p, 4);
    memcpy(dst1, q, 4);
}
