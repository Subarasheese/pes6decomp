/* compiler: ee-gcc-2.96-G0 */
#include "types.h"

typedef struct {
    u32 words[8];
} CryptoInput;

extern void func_00BEC730(CryptoInput *, const void *), func_00BEC770(CryptoInput *);
extern s32 func_00BEAEF8(const void *, void *, void *, void *, CryptoInput *, u32 *, void *, void **);
extern void func_00BF5DD0(void *);

s32 func_00BEC8D0(const void *definition, void *fields, const void *input, void *arguments) {
    CryptoInput prepared;
    void *output = 0;
    u32 length;
    s32 status;

    func_00BEC730(&prepared, input);
    status = func_00BEAEF8(definition, fields, 0, 0, &prepared, &length, arguments, &output);
    if (output)
        func_00BF5DD0(output);
    func_00BEC770(&prepared);
    return status;
}
