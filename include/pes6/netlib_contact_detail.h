#ifndef PES6_NETLIB_CONTACT_DETAIL_H
#define PES6_NETLIB_CONTACT_DETAIL_H

#include "types.h"

typedef struct {
    s32 id, secondId, value08, value0C, value10;
    char first[49];
    u8 field45;
    s16 field46;
    char second[49];
    u8 field79;
    s16 field7A;
    char firstText[257];
    s8 field17D;
    s16 field17E;
    char secondText[257];
    u8 reserved281;
    s16 field282;
} NetlibContactDetail;

#endif
