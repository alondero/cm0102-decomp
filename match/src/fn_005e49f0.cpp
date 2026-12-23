#include "match.h"

extern "C" u8 g_00ae3158[];
extern "C" u8 g_00aebe0c[];

void fn_005e49f0(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4)
{
    u32 table;
    u32 mask;
    u32 value;
    if (*(s32 *)g_00aebe0c != 0) {
        return;
    }
    table = a4;
    if (table == 0u) {
        table = (u32)g_00ae3158;
    }
    mask = a0 & 0xffffu;
    value = *(u32 *)(table + 0x10u);
    *(u8 *)a1 = (u8)(((value & mask) << 8) / (value + 1u));
    value = *(u32 *)(table + 0x14u);
    *(u8 *)a2 = (u8)(((value & mask) << 8) / (value + 1u));
    value = *(u32 *)(table + 0x18u);
    *(u8 *)a3 = (u8)(((value & mask) << 8) / (value + 1u));
}
