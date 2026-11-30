/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/https/rpc_arguments.h"

s16 func_00C29800(s32 value, s16 first, s16 second) {
    HttpsRpcArguments *args = D_00CEAD5C;

    args->record.value = value;
    args->record.first = first;
    args->record.second = second;
    sceSifCallRpc(D_00CEBD40, 24, 0, D_00CEAD40, 0x30,
                  D_00CE9D40, 0x20, 0, 0);
    return D_00CE9D58[0];
}
