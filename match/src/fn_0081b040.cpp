#include "match.h"

void fn_00543b10(s8, s32, s16, s32);
s32 fn_0090c1d0(s32, s32, s32, s32);

s32 fn_0081b040(s32 a1, s32 a2)
{
    u8 local_190[200];
    u8 local_c8[200];
    s8 v1;
    s8 v2;
    if (a1 != 0) {
        if (a2 == 0) {
            return -1;
        }
        v2 = *(s8 *)a1;
            v1 = *(s8 *)a2;
            if (v2 >= 1 && v2 <= 12) {
            if (v1 >= 1 && v1 <= 12) {
                fn_00543b10(v2, (u32)local_c8, 200, 0);
                fn_00543b10(v1, (u32)local_190, 200, 0);
                return fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
            }
            return -1;
        }
    }
    return 1;
}
