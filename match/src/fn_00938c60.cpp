#include "match.h"


u32 fn_00938c60(u32 self)
{
    u32 head;
    u32 count;
    u32 cursor;
    u32 saved;
    u32 value;
    head = *(u32 *)(self + 0x20u) - 4u;
    count = *(u32 *)head;
    cursor = head - count * 4u;
    saved = *(u32 *)cursor;
    if (count) {
        do {
            value = *(u32 *)(cursor + 4u);
            *(u32 *)cursor = value;
            cursor += 4u;
            --count;
        } while (count);
        head -= 4u;
    }
    *(u32 *)head = saved;
    *(u32 *)(self + 0x20u) = head + 4u;
    return cursor;
}
