#include "match.h"

extern "C" u8 g_00ae2d0c[];
struct T {
    void fn_004d0bd0(u32);
};

void T::fn_004d0bd0(u32 entry)
{
    u32 self = (u32)this;
    u32 index;
    u32 table;
    u32 value;
    u32 base;
    index = *(u32 *)entry;
    table = *(u32 *)g_00ae2d0c;
    value = *(u32 *)(table + index * 79u + 4u);
    if (value == 0xffffffffu) {
        value;
        return;
    }
    base = *(u32 *)self;
    *(u32 *)(base + value * 80u) = 0xffffffffu;
    index = *(u32 *)entry;
    table = *(u32 *)g_00ae2d0c;
    *(u32 *)(table + index * 79u + 4u) = 0xffffffffu;
    table;
}
