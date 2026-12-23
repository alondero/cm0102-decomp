#include "match.h"

extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_009a8190[];
extern "C" u8 g_009a83e0[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
extern "C" u8 g_00ae2d0c[];
s32 fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_00945667(s32, s32);
struct T {
    void fn_00417c10(s32, s32);
    u32 fn_004cd6d0(s32, s32, s8, s8);
    s32 fn_0054c8e0(s32, s32);
};

u32 T::fn_004cd6d0(s32 a1, s32 a2, s8 a3, s8 a4)
{
    s32 self = (s32)this;
    u8 local_210[8];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    u8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    *(s8 *)local_210 = 100;
    v9 = *(s32 *)(self + 16);
    if (*(s32 *)(self + 20) > v9 - 4) {
        v10 = *(s32 *)(self + 12);
        v8 = v9 + 100;
        *(s32 *)(self + 16) = v8;
        if (v10 != 0) {
            v7 = fn_00945667(v10, v8 * 14);
        } else {
            v7 = fn_00944e46(v8 * 14);
        }
        *(s32 *)(self + 12) = v7;
        if (v7 == 0) {
            fn_00944cff((u32)g_009a8190, 0, 0, (u32)local_100, (u32)local_200);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_100, (u32)local_200, 0x103e, (u32)g_009a83e0);
            fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
            fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
            return fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
        }
    }
    if (a4 == 1) {
        if (*(s32 *)(a1 + 97) != 0) {
            if (a1 == 0) {
                v4 = 0;
            } else {
                v6 = *(s32 *)a1;
                if (v6 >= *(s32 *)g_00ae2364) {
                    v4 = 0;
                } else {
                    v5 = *(s32 *)(v6 * 79 + *(s32 *)g_00ae2d0c);
                    if (v5 < 0) {
                        v4 = 0;
                    } else {
                        v4 = v5 * 80 + *(s32 *)self;
                    }
                }
            }
            v3 = *(s8 *)(v4 + 68) + 100;
            *(s8 *)local_210 = v3;
            if (v3 <= 80) {
                goto L20_l;
            }
            if (v3 > 150) {
                v2 = *(s32 *)local_210;
                *(s32 *)(*(s32 *)(self + 12) + *(s32 *)(self + 20) * 14) = *(s32 *)a1;
                {
                    u8 local_208[8];
                    ((T *)(*(s32 *)(self + 12) + *(s32 *)(self + 20) * 14 + 4))->fn_00417c10((u32)local_208, ((T *)a2)->fn_0054c8e0((u32)local_210, (u8)v2 * 90 / 200));
                }
                *(s8 *)(*(s32 *)(self + 12) + *(s32 *)(self + 20) * 14 + 13) = 2;
                *(s32 *)(self + 20) += 1;
                goto L19_l;
            }
        }
        v2 = *(s32 *)local_210;
    L19_l:;
        ;
        *(s32 *)(*(s32 *)(self + 12) + *(s32 *)(self + 20) * 14) = *(s32 *)a1;
        {
            u8 local_208_2[8];
            ((T *)(*(s32 *)(self + 12) + *(s32 *)(self + 20) * 14 + 4))->fn_00417c10((u32)local_210, ((T *)a2)->fn_0054c8e0((u32)local_208_2, (u8)v2 * 50 / 200));
        }
        *(s8 *)(*(s32 *)(self + 12) + *(s32 *)(self + 20) * 14 + 13) = 2;
        *(s32 *)(self + 20) += 1;
    }
L20_l:;
    ;
    *(s32 *)(*(s32 *)(self + 12) + *(s32 *)(self + 20) * 14) = *(s32 *)a1;
    *(s8 *)(*(s32 *)(self + 12) + *(s32 *)(self + 20) * 14 + 12) = a3;
    {
        u8 local_208_3[8];
        ((T *)(*(s32 *)(self + 12) + *(s32 *)(self + 20) * 14 + 4))->fn_00417c10((u32)local_208_3, a2);
    }
    *(s8 *)(*(s32 *)(self + 12) + *(s32 *)(self + 20) * 14 + 13) = a4;
    v1 = *(s32 *)(self + 20) += 1;
    return v1;
}
