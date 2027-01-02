/* compiler: mwcc-3.0.1b151 */
typedef struct {
    char pad0[0x47C];
    float x[0xE0];
    float h[0xE0];
    float z[0xE0];
} Ball;

typedef struct {
    char pad[0x114];
    unsigned int dist;
} Obj;

extern Ball *Pes6Ball_Current;
extern unsigned char D_005926E6[];
extern unsigned char D_005926EE[];
unsigned int func_009B33A0(Obj *, int, int);

int func_00B17430(Obj *o) {
    float *h = Pes6Ball_Current->h;
    unsigned long d;

    if (h[0] < -768.0f && h[D_005926E6[0]] < -768.0f && h[D_005926EE[0]] < -768.0f) {
        return 1;
    }
    if (o->dist <= 0x380) goto fail;
    d = func_009B33A0(o, Pes6Ball_Current->x[D_005926EE[0]], Pes6Ball_Current->z[D_005926EE[0]]);
    if (d < 0x90000) goto fail;
    d = func_009B33A0(o, Pes6Ball_Current->x[D_005926E6[0]], Pes6Ball_Current->z[D_005926E6[0]]);
    if (d < 0x90000) goto fail;
    return 1;
fail:
    return 0;
}
