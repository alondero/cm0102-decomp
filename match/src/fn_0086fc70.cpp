#include "match.h"
extern "C" void *memset(void *, int, u32);

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae2368[];
struct T {
    void fn_0086fc70(u32);
};

void T::fn_0086fc70(u32 arg)
{
    s32 self = (s32)this;
    s32 dest_2;
    u32 count;
    u32 index;
    u32 origin;
    s32 table;
    s32 dest;
    u32 i;
    if ((s32)*(u32 *)arg >= (s32)(*(u32 *)g_00ae2364 - 0x10u) && (s32)*(u32 *)arg < (s32)*(u32 *)g_00ae2364) {
        origin = *(u32 *)g_00ae2368;
        table = *(u32 *)(self + 0x08);
        dest = table + (*(u32 *)arg - *(u32 *)g_00ae2364 + origin + 0x10u) * 210u;
    } else {
        dest_2 = arg;
    }
    memset((void *)dest, 0, 0xd2u);
    *(u32 *)(dest + 0x86u) = 0xffffffffu;
    *(u32 *)(dest + 0xc2u) = 0xffffffffu;
    *(u32 *)(dest + 0xc6u) = 0xffffffffu;
    *(u32 *)(dest + 0x4au) = 0xffffffffu;
    *(u32 *)(dest + 0x5eu) = 0xffffffffu;
    *(u32 *)(dest + 0x72u) = 0xffffffffu;
}
