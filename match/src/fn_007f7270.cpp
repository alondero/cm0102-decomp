#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7b094[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
void fn_0053cd60(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_007ae8a0(s32);
    s32 fn_007ae950();
    s32 fn_007f6cd0(s8, s32);
    u32 fn_007f7270(s32);
    void fn_008043c0();
};

u32 T::fn_007f7270(s32 a1)
{
    s32 self = (s32)this;
    u8 local_21c[28];
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    s32 v11;
    s32 v12;
    if (a1 == 0) {
        a1 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
        if (a1 == 0) {
            {
                u8 local_200[256];
                {
                    u8 local_100[256];
                    fn_00944cff((u32)g_00a7b094, a1, a1, (u32)local_100, (u32)local_200);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 442);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            return 0;
        }
    }
    v10 = 0;
    v9 = *(s32 *)(a1 + 57);
    do {
        v11 = ((T *)self)->fn_007f6cd0(v10, a1);
        if (v11 != 0 && *(s8 *)(v11 + 10) == 4) {
            v12 = ((T *)v11)->fn_007ae950();
            if (v9 == 0 || v12 != 0 && (*(s32 *)(v12 + 57) != v9 || *(s8 *)(v12 + 61) != 9)) {
                ((T *)v11)->fn_007ae8a0(0);
            }
        }
        v10 = v10 + 1;
    } while (v10 < 10);
    if (v9 != 0) {
        fn_0053cd60(v9, (u32)local_21c);
        v3 = 7;
        v5 = (u32)local_21c;
        do {
            v4 = *(s32 *)v5;
            if (v4 != 0) {
                v7 = 0;
                v6 = -1;
                while (1) {
                    v8 = ((T *)self)->fn_007f6cd0(v7, a1);
                    if (v8 != 0 && *(s8 *)(v8 + 10) == 4) {
                        if (((T *)v8)->fn_007ae950() == v4) {
                            break;
                        }
                        if (((T *)v8)->fn_007ae950() == 0 && v6 == -1) {
                            v6 = v7;
                        }
                    }
                    v7 = v7 + 1;
                    if (v7 >= 10) {
                        if (v6 > -1) {
                            ((T *)((T *)self)->fn_007f6cd0(v6, a1))->fn_007ae8a0(v4);
                            break;
                        }
                        break;
                    }
                }
            }
            v5 = v5 + 4;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v2 = *(s8 *)a1 - *(s8 *)g_00ae2364 + 16;
    if (v2 >= 0 && v2 <= 15) {
        v1 = *(s32 *)(self + v2 * 4 + 12);
        if (v1 != 0) {
            ((T *)v1)->fn_008043c0();
        }
        return 1;
    }
    {
        u8 local_200_1[256];
        {
            u8 local_100_2[256];
            fn_00944cff((u32)g_00a7b094, 0, 0, (u32)local_200_1, (u32)local_100_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 530);
        }
    }
    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
    *(s32 *)g_00b67a34 = 0;
    return 0;
}
