#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae2c90[];
s8 fn_00544410(s32, s8);
s8 fn_0090cfc0(s32);
struct T {
    void fn_00417c10(s32, s32);
    void fn_005b09d0(s32, s32);
};

void T::fn_005b09d0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_8[8];
    s8 v1;
    s8 v2;
    if (a1 != 0 && *(s32 *)a1 < *(s32 *)g_00ae2364) {
        ((T *)(*(s32 *)a1 * 9 + *(s32 *)self + 1))->fn_00417c10((u32)local_8, (u32)g_00ae2c90);
        if (a2 != 0 && *(s32 *)(a2 + 105) != 0) {
            if (*(s8 *)(*(s32 *)a1 * 9 + *(s32 *)self) != 3) {
                v2 = fn_00544410(*(s32 *)(a2 + 105), *(s8 *)(*(s32 *)(a2 + 105) + 23));
                v1 = fn_0090cfc0(v2);
                if (v2 < 15 && v1 == 0) {
                    *(s8 *)(*(s32 *)a1 * 9 + *(s32 *)self) += 1;
                    return;
                }
                if (*(s8 *)(*(s32 *)a1 * 9 + *(s32 *)self) == 0 && v1 < 6) {
                    *(s8 *)(*(s32 *)a1 * 9 + *(s32 *)self) = 2;
                    return;
                }
                *(s8 *)(*(s32 *)a1 * 9 + *(s32 *)self) = 3;
                return;
            }
        } else {
            *(s8 *)(*(s32 *)a1 * 9 + *(s32 *)self) = 3;
        }
    }
}
