#include "match.h"

u32 fn_0090cfc0(u32);

void fn_004afb40(u32 array, u32 raw_count)
{
    s32 count;
    u32 limit;
    u16 iteration;
    u32 first;
    u32 second;
    u32 second_addr;
    u32 first_addr;
    u32 second_value;
    u32 first_value;
    count = (s16)raw_count;
    limit = (u32)(count * 3);
    iteration = 0;
    if ((s32)limit > 0) {
        do {
            first = fn_0090cfc0((u32)count);
            second = fn_0090cfc0((u32)count);
            first_addr = array + (u32)(s32)(s16)first * 4u;
            second_value = *(u32 *)(array + (u32)(s32)(s16)second * 4u);
            first_value = *(u32 *)first_addr;
            ++iteration;
            *(u32 *)first_addr = second_value;
            *(u32 *)(array + (u32)(s32)(s16)second * 4u) = first_value;
        } while ((s32)(s16)iteration < (s32)limit);
    }
    limit;
}
