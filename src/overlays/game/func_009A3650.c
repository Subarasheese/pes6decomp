/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"
typedef struct { u8 pad[4]; s32 used; u8 rest[0x10DA0 - 8]; } Ent;
typedef struct { Ent *ents; u32 count; } List;
static inline s32 Ent_IsFree(Ent *e) { return !(e->used != 0); }
s32 func_009A3650(List *l) { s32 r; u32 n; u32 i; Ent *e; n = l->count; r = 0; i = 0;
 if (i < n) { e = l->ents; do { if (!Ent_IsFree(e)) { r = 1; break; } i++; e++; } while (i < n); } return r; }
