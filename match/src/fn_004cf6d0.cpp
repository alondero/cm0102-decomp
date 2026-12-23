#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae2d0c[];
struct T {
    u32 fn_004cf6d0(u32);
};

u32 T::fn_004cf6d0(u32 argument)
{
    u32 self = (u32)this;
    u32 index;
    u32 limit;
    u32 table;
    u32 entry;
    u32 base;
    if (!argument) {
        return 0;
    }
    index = *(u32 *)argument;
    limit = *(u32 *)g_00ae2364;
    if ((s32)index >= (s32)limit) {
        return 0;
    }
    table = *(u32 *)g_00ae2d0c;
    entry = *(u32 *)(table + index * 79u + 4u);
    if ((s32)entry < 0) {
        return 0;
    }
    base = *(u32 *)self;
    return base + entry * 80u;
}
