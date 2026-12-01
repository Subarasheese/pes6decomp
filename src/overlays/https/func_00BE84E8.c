/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/decode_context.h"

s32 func_00BE84E8(const void *definition, void *reserved, const void *fields, void *input) {
    DecodeInput descriptor;
    DecodeContext state;
    void *output;
    s32 status;
    func_00BF5C98(&descriptor, 0, sizeof(descriptor));
    func_00BF5C98(&state, 0, sizeof(state));
    func_00BE8680(&descriptor, input);
    status = func_00BE8240(func_00BEBBD8(&state, &descriptor));
    if (!status) {
        output = 0;
        status = func_00BE8240(func_00BEBE48(&state, definition, fields, &output));
        if (output)
            func_00BF5DD0(output);
        func_00BEBC28(&state);
    }
    return status;
}
