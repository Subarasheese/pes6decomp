/* compiler: ee-gcc-2.9-as210-G0 */
#include "pes6/https/certificate_entry.h"

const char *func_00BACFD0(const u8 *oid, s64 size, s32 shortName) {
    if (size != 3)
        return 0;
    if (oid[0] != 0x55 || oid[1] != 4)
        return 0;
    switch (oid[2]) {
    case 3:
        if (!shortName)
            return "commonName";
        return "CN";
    case 4:
        if (!shortName)
            return "surname";
        return "S";
    case 5:
        if (!shortName)
            return "serialNumber";
        return "SN";
    case 6:
        if (!shortName)
            return "countryName";
        return "C";
    case 7:
        if (!shortName)
            return "localityName";
        return "L";
    case 8:
        if (!shortName)
            return "stateOrProvinceName";
        return "ST";
    case 10:
        if (!shortName)
            return "organizationName";
        return "O";
    case 11:
        if (!shortName)
            return "organizationalUnitName";
        return "OU";
    case 12:
        if (!shortName)
            return "title";
        return "T";
    case 13:
        if (!shortName)
            return "description";
        return "D";
    case 42:
        if (!shortName)
            return "givenName";
        return "G";
    case 43:
        if (!shortName)
            return "initials";
        return "I";
    case 45:
        if (!shortName)
            return "uniqueIdentifier";
        return "UID";
    default:
        return 0;
    }
}
