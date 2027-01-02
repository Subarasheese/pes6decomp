/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 reserved00[7];
    u8 startingSlots[32];
    u8 reserved27[0x8B - 0x27];
} TeamSheet;

typedef struct {
    u8 pad0[0xD4];
    u8 injured;
    u8 padD5[0x348 - 0xD5];
} SquadPlayer;

typedef struct {
    SquadPlayer players[32];
} Squad;

typedef struct {
    u8 data[0x18C];
} Panel;

extern TeamSheet D_00591A90[];
extern Squad Pes6MatchSquads[];
extern u8 D_003EA89C;
extern u8 D_003EA898;
extern u8 D_00CCD88D[];
extern Panel D_00CCD570[];

extern s32 func_002DCA30(void);
extern void func_00C8D120(Panel *, s32);
extern void func_00C8E460(void);

void func_00C8D000(void) {
    s32 t;
    s32 i;
    s32 n;
    u8 m;
    Panel *p;

    D_003EA89C = 11;
    if (func_002DCA30() != 0) {
        D_003EA898 = 7;
    } else {
        D_003EA898 = 11;
    }
    if (D_00CCD88D[0] == 0) {
        m = D_003EA89C;
        for (t = 0; t < 2; t++) {
            n = 0;
            for (i = 0; i < 11; i++) {
                if (Pes6MatchSquads[t].players[D_00591A90[t].startingSlots[i]].injured) {
                    n++;
                }
            }
            if (n < m) {
                m = n;
            }
        }
        D_003EA89C = m;
    }
    for (i = 0, p = D_00CCD570; i < 2; i++, p++) {
        func_00C8D120(p, i);
    }
    func_00C8E460();
}
