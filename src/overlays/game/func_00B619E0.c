/* compiler: mwcc-3.0.1b151-O3 */
#include "pes6/paired_directional_target.h"

extern u8 D_00CBCDE3[];
extern f32 D_00CB531C[], D_00CB5320[];
extern u32 func_00BF6260(void);
extern s32 func_00BF6280(void);
extern void func_009275C0(Pes6MatchPlayer *actor), func_00928A50(Pes6MatchPlayer *actor, u8 side);
extern void func_00984160(Pes6MatchPlayer *actor, f32 x, f32 z);
extern void func_00B35E10(PairedContext *ctx, f32 *x, f32 *z);

void func_00B619E0(PairedContext *ctx)
{
    Pes6MatchPlayer *partner;

    if (Pes6MatchFlow_GetState(1) == 0x0c && func_00BF6280() == 2)
        partner = &Pes6MatchPlayers[func_00BF6260() != 0xff ? (s32)func_00BF6260() % 23 : 1];
    else
        partner = &Pes6MatchPlayers[Pes6MatchPlayer_Index(D_00CBCDE3[0])];

    if (useDirectionalTarget() & 0xff) {
        func_009275C0(ctx->matchPlayer);
    } else {
        Pes6MatchPlayer *actor = ctx->matchPlayer;
        if (actor->id == partner->id) {
            func_00B35E10(ctx, &actor->aimX, &actor->aimZ);
        } else {
            func_00928A50(actor, partner->side);
            func_00984160(ctx->matchPlayer, D_00CB531C[0], D_00CB5320[0]);
        }
    }
}
