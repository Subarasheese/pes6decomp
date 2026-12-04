#ifndef PES6_GOAL_NET_CONTACT_H
#define PES6_GOAL_NET_CONTACT_H

#include "pes6/goal_net.h"

typedef struct {
    NetNode *nodes[4];
} NetFace;

typedef struct {
    NetFace face;
    NetVector direction, hit, center;
} NetContact;

typedef struct {
    NetVector position, reserved0C, previous, velocity, impulse;
} NetBallMotion;

typedef union {
    u32 word;
    struct {
        u8 mask;
        s8 side;
        u8 reserved[2];
    } fields;
} NetContactRequest;

enum { NET_FACE_BACK = 2, NET_FACE_ROOF = 4, NET_FACE_NEGATIVE_Z = 8, NET_FACE_POSITIVE_Z = 16 };
typedef char check_net_contact_size[sizeof(NetContact) == 0x34 ? 1 : -1];

s32 func_009A8760(NetMesh *mesh, u8 mask, const NetVector *position, s8 side);
void func_009A8970(NetContact *contact, const NetVector *point, s8 side);
s32 func_009A8C80(NetContact *contact, NetMesh *mesh, const NetVector *point, s8 side);
s32 func_009A9050(NetContact *contact, NetMesh *mesh, const NetVector *point, s8 side);
s32 func_009A9420(NetContact *contact, NetMesh *mesh, const NetVector *point, s8 side);
s32 func_009A9730(NetContact *contact, NetMesh *mesh, const NetVector *point, s8 side);
s32 func_009A99F0(const NetFace *face, const NetVector *point), func_009A9A90(const NetFace *face, const NetVector *point);
s32 func_009A9C20(const NetVector *point, const NetFace *face), func_009A9D30(const NetVector *point, const NetFace *face);
s32 func_009A9E40(const NetVector *point, const NetFace *face), func_009A9F50(const NetVector *point, const NetFace *face);
f32 func_009A9B30(const NetVector *a, const NetVector *b, const NetVector *c, const NetVector *point);

u8 func_009ADB60(NetVector *out, const NetBallMotion *motion, u8 last, s32 profile);
u8 func_009AE900(NetVector *out, const NetBallMotion *motion, s32 profile);
u8 func_009ACB20(NetBallMotion *motion, s8 side, u8 mask);
void func_009AD9F0(NetBallMotion *motion, s32 profile);
s32 func_009ACA70(s8 side, u8 mask);
void func_009AD400(NetBallMotion *motion, s32 impact);

static inline void netDifference(f32 *out, const NetVector *a, const NetVector *b)
{
    *out++ = a->x - b->x;
    *out++ = a->y - b->y;
    *out = a->z - b->z;
}

#endif
