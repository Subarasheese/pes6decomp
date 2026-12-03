/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/key_object.h"

extern s32 func_00BBE7A8(KeyObject *key, u32 operation, u8 *output, u32 *written,
                  u32 capacity, const u8 *input, u32 length, void *options);
extern s32 func_00BBF020(KeyObject *key, u32 operation, u8 *output, u32 *written,
                  u32 capacity, const u8 *input, u32 length, void *options);
extern s32 func_00BBEBC8(KeyObject *key, u32 operation, u8 *output, u32 *written,
                  u32 capacity, const u8 *input, u32 length, void *options);
extern s32 func_00BBED18(KeyObject *key, u32 operation, u8 *output, u32 *written,
                  u32 capacity, const u8 *input, u32 length, void *options);
extern s32 func_00BBEF18(KeyObject *key, u32 operation, u8 *output, u32 *written,
                  u32 capacity, const u8 *input, u32 length, void *options);

s32 func_00BBE710(KeyObject *key, u32 operation, u8 *output, u32 *written,
                  u32 capacity, const u8 *input, u32 length, void *options)
{
    switch (operation) {
    case 1:
    case 10:
        return func_00BBE7A8(key, operation, output, written, capacity, input, length, options);
    case 4:
        return func_00BBF020(key, operation, output, written, capacity, input, length, options);
    case 2:
        return func_00BBEBC8(key, operation, output, written, capacity, input, length, options);
    case 3:
        return func_00BBED18(key, operation, output, written, capacity, input, length, options);
    case 9:
        return func_00BBEF18(key, operation, output, written, capacity, input, length, options);
    default:
        return 2;
    }
}
