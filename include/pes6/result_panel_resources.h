#ifndef PES6_RESULT_PANEL_RESOURCES_H
#define PES6_RESULT_PANEL_RESOURCES_H

#include "types.h"

typedef union {
    s32 word;
    u16 half[2];
} ResultPanelWord;

typedef struct {
    ResultPanelWord state[1];
    void *resource;
} ResultPanel08;

typedef struct {
    ResultPanelWord state[2];
    void *resource;
} ResultPanel0C;

typedef struct {
    ResultPanelWord state[3];
    void *resource;
} ResultPanel10;

typedef struct {
    ResultPanelWord state[4];
    void *resource;
} ResultPanel14;

typedef union {
    s32 *lists[3];
    struct {
        s32 *lists[2];
        s32 *resource;
    } owned;
} ResultPanelList;

extern void Pes6Heap_Free(void *resource);
extern void *func_001C48E8(void *destination, s32 value, u32 size);

extern ResultPanel08 D_00921C30[];
extern ResultPanel08 *D_003EA628;
extern ResultPanel0C D_00921C38[];
extern ResultPanel0C *D_003EA62C;
extern ResultPanel14 D_00921C50[];
extern ResultPanel14 *D_003EA630;
extern ResultPanel10 D_00921C70[];
extern ResultPanel10 *D_003EA634;
extern ResultPanelList D_00921C88[];
extern ResultPanelList *D_003EA63C;
extern ResultPanel0C D_00921C98[];
extern ResultPanel0C *D_003EA640;
extern ResultPanel08 D_00921D38[];
extern ResultPanel08 *D_003EA64C;

#endif
