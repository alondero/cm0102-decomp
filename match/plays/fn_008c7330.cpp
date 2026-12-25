#include "match.h"

extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];
extern "C" u16 g_00ae2c92;
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_008e55c0();
struct T {
    u32 fn_008c7330();
};

u32 T::fn_008c7330()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    v6 = 0;
    v3 = *(s32 *)(self + 2366);
    if (v3 > 0) {
        v2 = 0;
        do {
            v8 = *(s32 *)g_00ae23bc + *(s32 *)(v2 * 14 + *(s32 *)(self + 2362)) * 110;
            v10 = *(s32 *)(self + 2158) + *(s32 *)v8 * 8;
            if ((s8)(*(s8 *)v10 & 32) == 0) {
                *(s8 *)v10 = 0;
            }
            v9 = *(s32 *)(self + 2362) + v2 * 14;
            if (g_00ae2c92 - *(u16 *)(v9 + 8) > 4) {
                *(s32 *)(v8 + 30) = g_00ae23a8 + *(s32 *)(v9 + 10) * 290;
                *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)v8 * 8) = *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)v8 * 8) & 223;
                *(s32 *)(v2 * 14 + *(s32 *)(self + 2362)) = -1;
            } else if (*(s32 *)(v8 + 97) == 0) {
                *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)v8 * 8) = *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)v8 * 8) & 223;
                *(s32 *)(v2 * 14 + *(s32 *)(self + 2362)) = -1;
            } else {
                goto L9_l;
            }
            v6 = 1;
        L9_l:;
            ;
            v5 = *(s32 *)(self + 2366);
            v2 = v2 + 1;
        } while (v2 < v5);
        if (v6 != 0) {
            fn_00945333(*(s32 *)(self + 2362), v5, 14, (u32)fn_008e55c0);
            v1 = *(s32 *)(self + 2366) - 1;
            if (v1 >= 0) {
                v4 = *(s32 *)(self + 2362) + v1 * 14;
                do {
                    if (*(s32 *)v4 != -1) {
                        return v1;
                    }
                    v4 = v4 - 14;
                    v1 = v1 - 1;
                    *(s32 *)(self + 2366) -= 1;
                } while (v1 >= 0);
            }
            return v1;
        }
        return v2;
    }
    return v3;
}
