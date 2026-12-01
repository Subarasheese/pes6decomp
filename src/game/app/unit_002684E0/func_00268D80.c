/* compiler: mwcc-3.0.1b210 */
#include "pes6/controller_label_text.h"

extern const s32 D_003D9890[];

void func_00268D80(const u8 *command) {
    s32 index = command[0] - 'a';
    const ControllerLabel *label = func_00268DC0(D_003D9890[index]);
    func_001F4570(label->text, label->byteLength);
}
