#ifndef PES6_UI_PROCESS_H
#define PES6_UI_PROCESS_H

#include "pes6/ui_list.h"

typedef struct UiProcess UiProcess;
typedef s32 (*UiProcessStart)(void *work, s32 argument, UiProcess *process);
typedef s32 (*UiProcessStep)(void *work);
enum { UI_PROCESS_START, UI_PROCESS_UPDATE, UI_PROCESS_FINISH, UI_PROCESS_COMPLETE };
struct UiProcess {
    s16 stage, state;
    UiProcessStart start;
    UiProcessStep update, finish;
    void *work;
    s32 argument;
    UiListNode node;
};
typedef struct {
    UiList *list;
} UiProcessList;
extern UiProcessList *D_00529A68[];
extern void *Pes6Heap_Alloc(s32 heap, u32 size);
extern void Pes6Heap_Free(void *allocation);
extern UiProcess *Pes6Process_Create(UiProcessStart start, UiProcessStep update, UiProcessStep finish,
                                     s32 workSize, s32 argument, const char *name);
extern void Pes6Process_Start(UiProcess *process), Pes6Process_Destroy(UiProcess *process),
    Pes6Process_Unlink(UiProcess *process);
extern void *Pes6Process_GetWork(UiProcess *process);
extern UiProcess *func_001BBD70(UiProcess *process);
extern UiProcessList *func_001BC110(void);
extern void func_001BC0E0(UiProcessList *group, UiProcess *process);
extern void func_00146C70(const char *message);
extern const char D_003D16B0[];

static inline UiProcess *nextUiProcess(UiProcess *process)
{
    UiProcess *next = 0;
    if (process)
        next = func_001BB370(func_001BB3E0(&process->node));
    return next;
}

static inline void unlinkUiProcess(UiProcess *process)
{
    if (process)
        func_001BB080(&process->node);
}

static inline void destroyUiProcess(UiProcess *process)
{
    if (process) {
        if (func_001BB430(&process->node) != 0) {
            func_00146C70(D_003D16B0);
        } else {
            if (process->work)
                Pes6Heap_Free(process->work);
            Pes6Heap_Free(process);
        }
    }
}

#endif
