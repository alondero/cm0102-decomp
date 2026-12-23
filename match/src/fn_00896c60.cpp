#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b908[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_00896c60(s32, s32, s32, s32);
    s32 fn_00897990(s32, s8, s8, s32);
    void fn_00897bb0(s32, s8, s8, s32, s32);
    s32 fn_00897dc0(s32, s8, s32);
    void fn_00897ee0(s32, s8, s32, s32);
    s32 fn_008982b0(s32, s32);
};

s32 T::fn_00896c60(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    if (a1 == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_00a8b908, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 845);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    if (a2 == 0) {
        {
            u8 local_200_2[256];
            {
                u8 local_100_2[256];
                fn_00944cff((u32)g_00a8b908, 0, 0, (u32)local_200_2, (u32)local_100_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_2, (u32)local_100_2, 853);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    v8 = ((T *)self)->fn_008982b0(a1, a3);
    if (v8 == -1) {
        return 0;
    }
    v6 = 0;
    v1 = 0;
    while (v6 < 80) {
        v7 = v8 * 145 + v6 + *(s32 *)(self + 1537) + 2;
        if (*(s32 *)v7 == *(s32 *)a2) {
            *(s32 *)v7 = -1;
            v1 = 1;
        }
        v6 = v6 + 4;
    }
    if (a4 != 0) {
        if (((T *)self)->fn_00897dc0(a1, 0, a3) == a2) {
            ((T *)self)->fn_00897ee0(a1, 0, 0, a3);
        }
        if (((T *)self)->fn_00897dc0(a1, 1, a3) == a2) {
            ((T *)self)->fn_00897ee0(a1, 1, 0, a3);
        }
        v4 = 0;
        do {
            v5 = 0;
            do {
                if (((T *)self)->fn_00897990(a1, v4, v5, a3) == a2) {
                    ((T *)self)->fn_00897bb0(a1, v4, v5, 0, a3);
                    v1 = 1;
                }
                v5 = v5 + 1;
            } while (v5 < 2);
            v4 = v4 + 1;
        } while (v4 < 5);
    }
    if (*(s8 *)(self + 1520) != 0) {
        v3 = self + 56;
        v2 = 16;
        do {
            if (*(s32 *)v3 != 0 && *(s32 *)(v3 - 8) == a1 && *(s32 *)(v3 - 4) == a3) {
                *(s32 *)v3 = 0;
                *(s8 *)(self + 1520) -= 1;
            }
            v3 = v3 + 92;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return v1;
}
