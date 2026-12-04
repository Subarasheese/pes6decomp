/* compiler: ee-gcc-2.96-Os-G0 */
#include "pes6/soft_keyboard_keys.h"

extern void func_001149E8(SoftwareKeyboard *keyboard), func_00113374(SoftwareKeyboard *keyboard);
void func_00114A5C(SoftwareKeyboard *keyboard) {
    func_001149E8(keyboard);
    func_00114940(keyboard);
    func_00114590(keyboard, keyboard->filter);
    func_00113374(keyboard);
}
