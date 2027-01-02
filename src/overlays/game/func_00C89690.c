/* compiler: mwcc-3.0.1b210 */
typedef unsigned int u32;
typedef float f32;
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4;

extern int D_00CCCE4C[];
void func_001EF860(int, V4 *);

void func_00C89690(u32 idx, V4 *v) {
    V4 t = *v;
    t.x = t.x;
    if (idx < 127) {
        func_001EF860(D_00CCCE4C[idx], &t);
    }
}
