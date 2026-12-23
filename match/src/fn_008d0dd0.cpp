#include "match.h"

extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_008e54d0();
struct T {
    u32 fn_008d0dd0(s32);
};

u32 T::fn_008d0dd0(s32 a1)
{
    s32 self = (s32)this;
    u8 local_10[16];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    if ((s8)(*(s8 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8) & 8) != 0) {
        if (club_of(a1) != 0) {
            *(s32 *)(local_10 + 9) = *(s32 *)a1;
            v4 = club_of(a1);
            *(s32 *)(local_10 + 1) = *(s32 *)v4;
            v1 = fn_00946464((u32)local_10, *(s32 *)(self + 2176), *(s32 *)(self + 2184), 13, (u32)fn_008e54d0);
            if (v1 != 0) {
                return v1;
            }
            *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8) -= 8;
        }
    }
    return 0;
}
