/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    s32 kind;
    u8 slot;
    u8 pad5[0x20 - 5];
    u8 state;
} Cmd;

typedef struct {
    u8 pad0[8];
    u8 active;
    u8 pad9[0x74 - 9];
    Cmd cmd;
    u8 pad98[0xB8 - 0x98];
    u8 arg;
} Owner;

typedef struct {
    u8 pad0[0x44];
    Owner *owner;
} Ctx;

s32 func_00992220(u8 *);
void Pes6Job_SetField4(Ctx *, void (*)(void), char *);
void Pes6Job_SetArg(Ctx *, s32, u8);
void func_00319BD0(void);
extern u8 Pes6MatchPlayers[][0x240];
extern char D_003E1510[];

s32 func_00319D50(Ctx *c) {
    Owner *o;
    Cmd *cmd;
    s32 k;

    o = c->owner;
    if (o->active == 0) {
        return 0;
    }
    cmd = &o->cmd;
    if (cmd->kind == 10) {
        switch (cmd->state) {
        case 1:
        case 2:
        case 3:
            if (cmd->slot != 0xFF) {
                k = cmd->slot % 23;
            } else {
                k = 1;
            }
            if (func_00992220(Pes6MatchPlayers[k]) != 0) {
                Pes6Job_SetField4(c, func_00319BD0, D_003E1510);
                Pes6Job_SetArg(c, 0, cmd->slot);
                Pes6Job_SetArg(c, 1, o->arg);
                Pes6Job_SetArg(c, 2, 0);
                Pes6Job_SetArg(c, 3, 0);
                return 1;
            }
            break;
        }
    }
    return 0;
}
