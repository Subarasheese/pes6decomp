#ifndef PES6_HTTPS_KEY_METHOD_LOOKUP_H
#define PES6_HTTPS_KEY_METHOD_LOOKUP_H

#include "pes6/https/key_container.h"

typedef s32 (*LookupKeyMethod)(const CryptoMethod **method);
extern s32 func_00BF4130(const HttpsKeyContainer *key);
extern s32 func_00BECF90(CryptoObject *object, const CryptoMethod *method, void *input);
extern s32 func_00BECFC8(CryptoObject *object, void **out, const CryptoMethod *method);
extern const CryptoMethod D_00C41E28;

#endif
