/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad0[8]; s16 x; u8 padA[2]; s16 z; } Pos;
typedef struct { u8 pad0[0x348]; s16 side; u8 pad34A[2]; s16 depth; u8 pad34E[6]; } Team;

extern Team *D_003E758C;

u16 func_009B44E0(void);
Pos *func_009B4090(s32);
void func_001A5620(Vec3 *);
void func_001A5550(Vec3 *);
void func_001A5670(f32);

void func_002B6060(void) {
    Vec3 to;
    Vec3 from;
    s8 dir;
    Pos *p;
    f32 z;
    f32 x;

    dir = (D_003E758C[func_009B44E0()].side < 0) ? -1 : 1;
    p = func_009B4090(0);
    x = p->x;
    z = p->z;
    to.x = 14421.0f * dir;
    to.y = -109.0f;
    to.z = D_003E758C[func_009B44E0()].depth;
    from.x = x;
    from.y = -372.0f;
    from.z = z;
    from.x = (x > 11675.0f) ? 11675.0f : (x < -11675.0f) ? -11675.0f : x;
    func_001A5620(&to);
    func_001A5550(&from);
    func_001A5670(840.0f);
}
