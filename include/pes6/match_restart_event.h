#ifndef PES6_MATCH_RESTART_EVENT_H
#define PES6_MATCH_RESTART_EVENT_H
#include "types.h"
typedef struct {
    u8 : 1;
    u8 active : 1;
    u8 : 1;
    u8 complete : 1;
    u8 : 1;
    u8 longWait : 1;
    u8 : 1;
    u8 restart : 1;
} NetworkMatchEventFlags;
extern NetworkMatchEventFlags D_008B14CC[];

extern u16 D_008B1470[];
/* The free-training event query observes this transient game flag. */
extern volatile u8 D_00591DD0[];
extern s32 func_0084C6D0(s32 event), func_0084CC80(u16 event);
extern s32 func_00B244D0(void), func_00B244B0(void);
extern void func_00B24520(s32 side, s32 enabled);
#endif
