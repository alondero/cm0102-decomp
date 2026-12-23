#include "match.h"


void fn_00934440(u32 unused, u32 object, u32 flag, u32 index)
{
    u32 table;
    u32 value;
    if ((u16)flag == 0) {
        return;
    }
    table = *(u32 *)(object + 0x18);
    value = *(u32 *)(table + index * 4u);
    *(u32 *)(table + index * 4u) = value + 0x20u & 0xffffffc0u;
}
