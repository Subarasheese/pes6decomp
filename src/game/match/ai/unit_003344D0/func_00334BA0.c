/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x46];
    u16 id;
    u8 pad48[0x348 - 0x48];
} SquadPlayer;

typedef struct {
    SquadPlayer players[32];
} Squad;

typedef struct {
    u8 pad0[0x128];
    u8 text[0xFFC - 0x128];
    s32 team;
} Screen;

s32 func_00326070(void *);
void func_001C48E8(void *, s32, s32);
void func_002216F0(u16, s32);
extern Squad Pes6MatchSquads[];

s32 func_00334BA0(Screen *s, s32 ev, void *arg) {
    s32 i;

    func_001C48E8(s->text, -1, 0xE00);
    if (ev != 5) {
        return 0;
    }
    if (func_00326070(arg) == 0) {
        return 0;
    }
    for (i = 0; i < 32; i++) {
        if (Pes6MatchSquads[s->team].players[i].id != 0) {
            func_002216F0(Pes6MatchSquads[s->team].players[i].id, 2);
        }
    }
    return 1;
}
