/* compiler: ee-gcc-2.9-G0 */
#include "pes6/memory_card_worker.h"

typedef struct {
    int status;
    void (*entry)(void);
    void *stack;
    int stackSize;
    void *gp;
    int priority, currentPriority;
    unsigned int attributes;
    const char *option;
    int waitType, waitId, wakeupCount;
} MemoryCardThreadParameters;
extern void func_00116CC0(void);
extern char D_003F6F90[], _gp[];
extern const char D_003C4540[];
extern int func_00105160(MemoryCardThreadParameters *thread);
extern int func_001064A0(int id, void *argument);
int func_00116D28(void) {
    MemoryCardThreadParameters thread;
    int id;
    thread.entry = func_00116CC0;
    thread.stack = D_003F6F90;
    thread.stackSize = 0x800;
    thread.priority = 104;
    thread.gp = _gp;
    thread.option = D_003C4540;
    id = func_00105160(&thread);
    if (id < 0)
        return -1;
    func_001064A0(id, 0);
    return id;
}
