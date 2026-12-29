#include "game.h"
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
    s32 fn_0090c1d0(s32, s32, s32, s32);
}
inline s32 by_name(s32 a1, s32 a2)
{
    u8 local_190[200];
    u8 local_c8[200];
    s32 v4 = *(s32 *)a1;
    s32 v3 = *(s32 *)a2;
    if (v4 == 0) {
        return 1;
    }
    if (v3 == 0) {
        return -1;
    }
    here::fn_0053dba0(v4, (u32)local_c8, 200, *(s8 *)((u8 *)&name_style));
    here::fn_0053dba0(v3, (u32)local_190, 200, *(s8 *)((u8 *)&name_style));
    return here::fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
}

s32 compare_by_record_byte(s32 first, s32 second)
{
    s32 value = *(s32 *)first;
    s32 value_2 = *(s32 *)second;
    if (value == 0) {
        return 1;
    }
    if (value_2 == 0) {
        return -1;
    }
    s32 result = *(u8 *)(*(s32 *)value * 79 + (s32)person_contract_index + 10) - *(u8 *)(*(s32 *)value_2 * 79 + (s32)person_contract_index + 10);
    if (result == 0) {
        return by_name(first, second);
    }
    return result;
}
