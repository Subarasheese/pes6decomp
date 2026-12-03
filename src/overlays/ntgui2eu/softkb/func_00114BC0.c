/* compiler: ee-gcc-2.96-Os */
#include "pes6/soft_keyboard_keys.h"

void func_00114BC0(SoftwareKeyboard *keyboard, const KeyboardFilter *filter) {
    KeyboardFilterRequest request;
    request.keyboard = keyboard;
    request.filter = filter;
    func_00114780(&request);
}
