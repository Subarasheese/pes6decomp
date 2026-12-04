/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_partner_position.h"

extern void func_00BE8200(f32 point[2], Pes6MatchPlayer *player, f32 baseX, f32 baseZ, u16 heading,
                          s32 count);
extern u8 D_00CBCD8B[], D_00CBCD8D[];
extern u16 D_00CBCD14[], D_00CBCD16[], D_00CBCD18[];
extern u16 D_00CBCD76[], D_00CBCD78[];

static inline void leavePartnerSequence(PairedContext *ctx) {
    --D_00CBCD8D[0];
    ctx->control->alternate = 0xff;
    ctx->actor->action = 125;
}

void func_00BE50A0(PairedContext *ctx) {
    f32 point[2];
    PairedContext *lead = func_00B2A420(func_00BF6270());
    u32 distance;
    s32 direction;
    u16 clip, turn;
    s32 cue;

    func_0027A5B0(ctx->matchPlayer, lead->actor->id);
    if (lead->actor->playback->clip == 0x4f4) {
        func_00BE8200(point, ctx->matchPlayer, D_00CBCB00[0], D_00CBCB04[0], D_00CBCAFE[0],
                      D_00CBCD8B[0]);
        distance = func_009B33A0(ctx->matchPlayer, (s32)D_00CBCB00[0], (s32)D_00CBCB04[0]);
        direction = func_009B3480(ctx->matchPlayer, D_00CBCB00[0], D_00CBCB04[0]);
    } else {
        s32 dx, dz;
        PairedActor *player, *other;
        ctx->actor->aimX = lead->actor->x;
        ctx->actor->aimZ = lead->actor->z;
        player = ctx->actor;
        other = lead->actor;
        dx = (s32)(player->x - other->x);
        dz = (s32)(player->z - other->z);
        distance = (u32)dx * dx + (u32)dz * dz;
        direction = (u16)func_009B33F0(ctx->matchPlayer, lead->matchPlayer);
    }

    if (lead->actor->playback->clip == 0x4f4) {
        PairedPlayback *leadMotion = lead->actor->playback;
        s32 start = leadMotion->descriptor->phase1 * 2;
        if (leadMotion->frame < (f32)start) {
            PairedPlayback *motion = ctx->actor->playback;
            func_00B34AE0(ctx, (s32)((start - motion->frame) / motion->rate), 3);
        } else {
            func_00B34F70(ctx, lead);
        }
    } else {
        func_00BD3BE0(ctx, 2);
    }
    func_00BD3BA0(ctx, 5, 0);
    func_00BD3CF0(ctx, ctx->actor->aimX, ctx->actor->aimZ);

    if (func_00B363E0(1)) {
        func_00BD3BE0(ctx, 2);
        ctx->actor->action = 9;
        return;
    }

    switch (lead->actor->playback->clip) {
    case 0x4f4: {
        u16 difference = func_009B3070(ctx->actor->heading, direction);
        s32 start = lead->actor->playback->descriptor->phase1 * 2;
        s32 end = lead->actor->playback->descriptor->phase2 * 2;
        if (distance < 384u * 384u ||
            (distance < 640u * 640u &&
             (!func_00B36450() || lead->actor->playback->frame < (f32)start ||
              difference > 0x1000))) {
            leavePartnerSequence(ctx);
        } else if (func_00B36450() && !(lead->actor->playback->frame < (f32)start) &&
                   lead->actor->playback->frame < (f32)end && distance > 384u * 384u &&
                   distance < 640u * 640u && difference <= 0x1000) {
            D_00CBCD81[0] = 1;
        }
        return;
    }
    default:
        if (distance < 640u * 640u)
            leavePartnerSequence(ctx);
        return;
    case 0x59a:
        cue = D_00CBCD70[0];
        clip = 0x59b;
        turn = D_00CBCD10[0];
        break;
    case 0x59c:
        cue = D_00CBCD72[0];
        clip = 0x59d;
        turn = D_00CBCD12[0];
        break;
    case 0x59e:
        cue = D_00CBCD74[0];
        clip = 0x59f;
        turn = D_00CBCD14[0];
        break;
    case 0x5a0:
        cue = D_00CBCD76[0];
        clip = 0x5a1;
        turn = D_00CBCD16[0];
        break;
    case 0x5a2:
        cue = D_00CBCD78[0];
        clip = 0x5a3;
        turn = D_00CBCD18[0];
        break;
    }

    ctx->actor->playback->mirrored = lead->actor->playback->mirrored;
    ctx->actor->heading =
        lead->actor->heading + (u16)turn * (lead->actor->playback->mirrored == 0 ? 1 : -1);
    ctx->actor->actionGroup = 0xff;
    func_00209A00(ctx->actor->playback, clip, 0);
    func_00207390(ctx->actor->playback, 10);
    func_00B84330(ctx, (u8)func_00BF6270(), ctx->actor->heading, 0, (u16)cue, 0);
    ctx->actor->action = 0x60;
}
