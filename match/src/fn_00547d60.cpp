#include "match.h"


u32 fn_00547d60(u32 object, u32 target)
{
    u32 table;
    if (!object) {
        return 0;
    }
    table = *(u32 *)(object + 0x65);
    if (!table || !target) {
        return 0;
    }
    if (*(u32 *)(table + 4) == target || *(u32 *)(table + 8) == target || *(u32 *)(table + 0xc) == target) {
        return 1;
    }
    return 0;
}
