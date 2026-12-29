#include "game.h"
#pragma optimize("p", on)

s32 random_below(s32 limit)
{
    s32 offset;
    if (limit == 0) {
        return 0;
    }
    u32 table_entry = (u32)(random_table_cursor += 4);
    if (table_entry > (u32)g_00de2798) {
        random_table_cursor = random_table;
        u16 new_offset = fn_00946a04();
        table_entry = (u32)random_table_cursor;
        offset = new_offset;
        g_00de1f5c = offset;
    } else {
        offset = g_00de1f5c;
    }
    if (limit <= 0xffff && limit >= -0xffff) {
        s32 small_result = (offset + *(s32 *)table_entry) % limit;
        if (limit <= 0) {
            small_result = -small_result;
        }
        return small_result;
    }
    s32 sum = offset + *(s32 *)table_entry;
    s32 highest = limit - 1;
    s32 result = (s32)((double)(sum % 0xffff) * ((double)limit * 1.5259021896696422e-05)) + (random_below(limit * 10 / 0xffff) + 5) / 10;
    if (result > highest) {
        result = highest;
    }
    return result;
}
