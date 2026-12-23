#include "match.h"


u32 fn_00547840(u32 target, u32 object)
{
    u32 table;
    if (!target || !object) {
        return 0;
    }
    table = *(u32 *)(object + 0x65);
    if (!table) {
        return 0;
    }
    if (*(u32 *)(table + 0x28) == target || *(u32 *)(table + 0x2c) == target || *(u32 *)(table + 0x30) == target) {
        return 1;
    }
    return 0;
}
