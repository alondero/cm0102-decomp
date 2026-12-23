#include "match.h"

extern "C" u8 g_009cc270[];
extern "C" u8 g_00ae2364[];
struct T {
    void fn_005afd00(u32);
};

void T::fn_005afd00(u32 arg1)
{
    u32 self = (u32)this;
    s32 index;
    s32 limit;
    u32 offset;
    u32 remaining;
    u32 row;
    u32 base;
    if (arg1 == 0) {
        return;
    }
    index = (s32)*(u32 *)arg1;
    limit = *(s32 *)g_00ae2364;
    if (index >= limit) {
        return;
    }
    if (*(u8 *)g_009cc270 == 0) {
        return;
    }
    offset = 0;
    remaining = 16u;
    do {
        row = *(u32 *)(self + offset);
        if (row != 0 && *(u32 *)(row + 0x04) != 0) {
            index = (s32)*(u32 *)arg1;
            if (index < *(s32 *)g_00ae2364 && *(u8 *)g_009cc270 != 0) {
                base = *(u32 *)row;
                *(u8 *)(base + (u32)index * 9u) = 0;
            }
        }
        offset += 4u;
        remaining--;
    } while (remaining != 0);
}
