#include "match.h"

extern "C" u8 g_00ae23bc[];
s32 fn_00540270(u32 *, u32 *);
struct T {
    u32 fn_00456740(u32, u32);
    u32 fn_00456770(u32, u32);
};

s32 fn_008e55f0(u8 *first, u8 *second)
{
    s32 second_kind;
    s32 first_kind;
    s32 difference;
    u32 second_arg2;
    u32 second_arg1;
    u32 first_index;
    u32 scaled_first;
    u32 base;
    u32 first_record;
    u32 second_index;
    u32 second_record;
    difference = (s32)*(s8 *)(first + 0x19) - (s32)*(s8 *)(second + 0x19);
    if (difference != 0) {
        return difference;
    }
    if (((T *)first)->fn_00456770(*(u32 *)second, *(u32 *)(second + 4)) != 0) {
        return -1;
    }
    if (((T *)first)->fn_00456740(*(u32 *)second, *(u32 *)(second + 4)) != 0) {
        return 1;
    }
    first_record = *(u32 *)g_00ae23bc + *(u32 *)(first + 8) * 0x6eu;
    second_record = *(u32 *)g_00ae23bc + *(u32 *)(second + 8) * 0x6eu;
    return fn_00540270(&first_record, &second_record);
}
