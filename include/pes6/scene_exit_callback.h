#ifndef PES6_SCENE_EXIT_CALLBACK_H
#define PES6_SCENE_EXIT_CALLBACK_H

#include "pes6/heap.h"

typedef s32 (*SceneExitCallback)(void);
typedef struct SceneExitEntry SceneExitEntry;
struct SceneExitEntry {
    SceneExitEntry *previous, *next;
    s32 state, id;
    SceneExitCallback callback;
};

enum { SCENE_EXIT_REGISTERED = 1, SCENE_EXIT_RUNNING, SCENE_EXIT_FINISHED };
typedef char check_scene_exit_entry_size[sizeof(SceneExitEntry) == 0x14 ? 1 : -1];

extern s32 D_003E9DE0;
extern SceneExitEntry *D_003E9DE4, *D_003E9DE8;
s32 func_002DEC40(SceneExitCallback callback), func_002DED00(s32 id);
void func_002DED70(SceneExitEntry *entry);

#endif
