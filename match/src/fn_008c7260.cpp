#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_008e55c0();
struct T {
    u32 fn_008c7260(s32);
};

u32 T::fn_008c7260(s32 a1)
{
    s32 self = (s32)this;
    u8 local_10[16];
    s32 v1;
    if (a1 != 0 && *(s32 *)a1 >= *(s32 *)g_00ae2364) {
        return 0;
    }
    v1 = *(s32 *)a1;
    if ((s8)(*(s8 *)(*(s32 *)(self + 2158) + v1 * 8) & 32) == 0) {
        return 0;
    }
    *(s32 *)local_10 = v1;
    return fn_00946464((u32)local_10, *(s32 *)(self + 2362), *(s32 *)(self + 2366), 14, (u32)fn_008e55c0);
}
