#include "pes6/pad_hint_list.h"

extern void func_001B9E40(const void *list, s32 mode);

void func_001B9E30(const PadHintList *list) {
    func_001B9E40(list, 0);
}
