/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/rcom_digest.h"

void func_00BB5A30(HmacContext *context, const u8 *data, int length)
{
    func_00BB1F50(context->digest, data, length);
}
