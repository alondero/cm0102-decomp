#include "game.h"
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
    s32 fn_0090c1d0(s32, s32, s32, s32);
}
inline s32 by_name(s32 a1, s32 a2)
{
    u8 local_190[200];
    u8 local_c8[200];
    s32 v6 = *(s32 *)a1;
    s32 v4 = *(s32 *)a2;
    if (v6 == 0) {
        return 1;
    }
    if (v4 == 0) {
        return -1;
    }
    here::fn_0053dba0(v6, (u32)local_c8, 200, *(s8 *)((u8 *)&name_style));
    here::fn_0053dba0(v4, (u32)local_190, 200, *(s8 *)((u8 *)&name_style));
    return here::fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
}

s32 compare_by_status_byte_club_screens(s32 first, s32 second)
{
    s32 value = *(s32 *)first;
    s32 value_2 = *(s32 *)second;
    if (value == 0) {
        return 1;
    }
    if (value_2 == 0) {
        return -1;
    }
    s8 value_3 = *(s8 *)(value + 40);
    s8 value_4 = *(s8 *)(value_2 + 40);
    if (value_3 == 12) {
        value_3 = 5;
    }
    if (value_4 == 12) {
        value_4 = 5;
    }
    s32 result = value_3 - value_4;
    if (result == 0) {
        return by_name(first, second);
    }
    return result;
}
