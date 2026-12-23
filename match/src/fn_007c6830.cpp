#include "match.h"

struct Bits0_4 {
    u8 field : 4;
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2364[];
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_007c6d40();
struct T {
    s32 fn_004cf5f0(s32, s32);
    u8 fn_007c6830(s32, s32, s8, s32);
};

u8 T::fn_007c6830(s32 a1, s32 a2, s8 a3, s32 a4)
{
    s32 self = (s32)this;
    u8 local_8[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    if (a1 != 0 && *(s32 *)a1 >= *(s32 *)g_00ae2364) {
        if (*(s8 *)(*(s32 *)(a1 + 26) + 119) == a3) {
            return 10;
        }
        return 0;
    }
    if (a4 != 0) {
        v9 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(a1, a2);
        if (v9 != 0) {
            v10 = *(s32 *)(a1 + 57);
            if (v10 != 0 && *(s32 *)(a2 + 83) == *(s32 *)(v10 + 83)) {
                return ((Bits0_4 *)(v9 + 79))->field;
            }
        }
    }
    if (a2 != 0) {
        v7 = *(s32 *)(a2 + 83);
        if (v7 != 0) {
            v6 = *(s8 *)(v7 + 119);
            if (*(s8 *)(*(s32 *)(a1 + 26) + 119) == v6) {
                goto L20_l;
            }
            v8 = *(s32 *)(a1 + 30);
            if (v8 != 0 && *(s8 *)(v8 + 119) == v6) {
                goto L20_l;
            }
        }
    }
    if (*(s8 *)(*(s32 *)(a1 + 26) + 119) != a3) {
        v5 = *(s32 *)(a1 + 30);
        if (v5 == 0 || *(s8 *)(v5 + 119) != a3) {
            v3 = *(s32 *)(self + 60);
            if (v3 == 0) {
                return 0;
            }
            *(s32 *)local_8 = *(s32 *)a1;
            *(s8 *)(local_8 + 4) = a3;
            v1 = fn_00946464((u32)local_8, v3, *(s32 *)(self + 68), 6, (u32)fn_007c6d40);
            if (v1 != 0) {
                return *(s8 *)(v1 + 5);
            }
            return 0;
        }
    }
L20_l:;
    ;
    return 10;
}
