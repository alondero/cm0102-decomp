#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
struct T {
    u32 fn_0055cbc0(u32);
    u32 fn_0058f120(u32, u32);
};

u32 T::fn_0055cbc0(u32 index)
{
    u32 self = (u32)this;
    u32 base;
    u32 record;
    u32 value;
    u32 limit;
    u32 first;
    u32 second;
    u32 receiver;
    base = *(u32 *)g_00ae23bc;
    record = base + index * 110u;
    if (record) {
        value = *(u32 *)record;
        limit = *(u32 *)g_00ae2364;
        if ((s32)value >= (s32)limit) {
            return 0;
        }
    }
    base = *(u32 *)(self + 0x14u);
    record = base + index * 29u;
    second = *(u32 *)(record + 0x18u);
    first = *(u32 *)(record + 0x14u);
    return ((T *)*(u32 *)(self + 0x18u))->fn_0058f120(first, second);
}
