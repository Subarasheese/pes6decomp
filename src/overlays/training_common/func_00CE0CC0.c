/* compiler: mwcc-3.0.1b198 */
#include "types.h"

typedef struct {
    s32 result;
    u8 reserved04[0x148];
    s32 selected;
} TrainingSelectionMenu;

typedef struct {
    u8 task[0x18];
    s32 selection;
} TrainingMenuTask;

extern TrainingSelectionMenu *D_003E7E1C;
extern s32 D_00CFEF7C[], D_003EB2CC;
extern s32 func_002646D0(TrainingMenuTask *task);
extern void func_002646E0(TrainingMenuTask *task), func_00264790(TrainingMenuTask *task, u8 phase);
typedef s32 (*TrainingChoiceCallback)(TrainingMenuTask *task);
extern void func_00CE42B0(const TrainingChoiceCallback choices[], s32 count);
extern s32 func_00CED270(void), func_00CED260(void);
extern s32 func_00CD3D30(s32 selection);
extern void func_00CE4540(TrainingMenuTask *task), func_00CE44F0(TrainingMenuTask *task);
extern void func_00CDF6E0(void), func_00CDF6D0(void), func_00CDF6B0(void);

typedef struct { TrainingChoiceCallback items[1]; } TrainingChoiceList;
/* Its single resident entry points to func_00CE0BF0. */
extern TrainingChoiceList D_003E7E18;

s32 func_00CE0CC0(TrainingMenuTask *task) {
    TrainingChoiceList choices = D_003E7E18;
    switch ((u8)func_002646D0(task)) {
    case 0:
        D_003E7E1C->selected = D_00CFEF7C[0];
        func_00CE42B0(choices.items, 1);
        func_00CDF6E0();
        func_00CDF6D0();
        func_002646E0(task);
        break;
    case 1:
        if (func_00CED270()) {
            D_003E7E1C->result = 0;
            func_002646E0(task);
        }
        break;
    case 2:
        func_00CDF6D0();
        if (D_003E7E1C->result)
            func_002646E0(task);
        break;
    case 3:
        if (D_003E7E1C->result == 1) {
            if (func_00CED260())
                func_002646E0(task);
        } else {
            func_002646E0(task);
        }
        break;
    case 4:
        func_00CDF6B0();
        if (D_003E7E1C->result == 1) {
            D_00CFEF7C[0] = D_003E7E1C->selected;
            task->selection = D_00CFEF7C[0] + 25;
            D_003EB2CC = func_00CD3D30(task->selection);
            func_00CE4540(task);
            func_00264790(task, 0);
        } else {
            D_00CFEF7C[0] = 0;
            func_00CE44F0(task);
        }
        break;
    }
    return 0;
}
