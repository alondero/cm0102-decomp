#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b8f18[];
extern "C" u8 g_009b8f58[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    s32 fn_00555860(s32);
    void fn_0055d420(s32);
    void fn_0068d0d0(s32, s16);
};

s32 T::fn_00555860(s32 a1)
{
    s32 self = (s32)this;
    s32 local_214;
    s32 local_210;
    u8 local_20c[12];
    s16 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    if (a1 == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_009b8f18, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 218);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    v9 = fn_009326e0(a1, (u32)g_009b8f58, 0, 22, 4);
    *&local_214 = v9;
    if (v9 == 0) {
        {
            u8 local_200_1[256];
            {
                u8 local_100_2[256];
                fn_00944cff((u32)g_009b8f18, 0, 0, (u32)local_200_1, (u32)local_100_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 226);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    v8 = fn_00944e46(*(s32 *)g_00ae2364 * 29);
    *(s32 *)(self + 20) = v8;
    if (v8 == 0) {
        {
            u8 local_200_3[256];
            {
                u8 local_100_4[256];
                fn_00944cff((u32)g_009b8f18, 0, 0, (u32)local_200_3, (u32)local_100_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_3, (u32)local_100_4, 234);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        fn_00932b00((u32)&local_214);
        return 0;
    }
    if (fn_00932c30(v8, 29, *(s32 *)g_00ae2364, *&local_214) != *(s32 *)g_00ae2364) {
        {
            u8 local_200_5[256];
            {
                u8 local_100_6[256];
                fn_00944cff((u32)g_009b8f18, 0, 0, (u32)local_200_5, (u32)local_100_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_5, (u32)local_100_6, 242);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        fn_00932b00((u32)&local_214);
        return 0;
    }
    ((T *)self)->fn_0055d420((u32)&local_214);
    v5 = self + 10;
    if (fn_00932c30(v5, 2, 1, *&local_214) != 1) {
        {
            u8 local_200_7[256];
            {
                u8 local_100_8[256];
                fn_00944cff((u32)g_009b8f18, 0, 0, (u32)local_200_7, (u32)local_100_8);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_7, (u32)local_100_8, 253);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        fn_00932b00((u32)&local_214);
        return 0;
    }
    v7 = *(s16 *)v5;
    if (v7 != 0) {
        *(s16 *)(self + 8) = v7;
        v6 = fn_00944e46(v7 * 20);
        *(s32 *)(self + 4) = v6;
        if (v6 == 0) {
            {
                u8 local_200_9[256];
                {
                    u8 local_100_10[256];
                    fn_00944cff((u32)g_009b8f18, 0, 0, (u32)local_200_9, (u32)local_100_10);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_9, (u32)local_100_10, 266);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            fn_00932b00((u32)&local_214);
            return 0;
        }
        if (fn_00932c30(v6, 20, *(s16 *)v5, *&local_214) != *(s16 *)v5) {
            {
                u8 local_200_11[256];
                {
                    u8 local_100_12[256];
                    fn_00944cff((u32)g_009b8f18, 0, 0, (u32)local_200_11, (u32)local_100_12);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_11, (u32)local_100_12, 274);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            fn_00932b00((u32)&local_214);
            return 0;
        }
    }
    v2 = self + 18;
    if (fn_00932c30(v2, 2, 1, *&local_214) != 1) {
        {
            u8 local_200_13[256];
            {
                u8 local_100_14[256];
                fn_00944cff((u32)g_009b8f18, 0, 0, (u32)local_200_13, (u32)local_100_14);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_13, (u32)local_100_14, 283);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        fn_00932b00((u32)&local_214);
        return 0;
    }
    v4 = *(s16 *)v2;
    if (v4 != 0) {
        *(s16 *)(self + 16) = v4;
        v3 = fn_00944e46(v4 * 8);
        *(s32 *)(self + 12) = v3;
        if (v3 == 0) {
            {
                u8 local_200_15[256];
                {
                    u8 local_100_16[256];
                    fn_00944cff((u32)g_009b8f18, 0, 0, (u32)local_200_15, (u32)local_100_16);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_15, (u32)local_100_16, 296);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            fn_00932b00((u32)&local_214);
            return 0;
        }
        if (fn_00932c30(v3, 8, *(s16 *)v2, *&local_214) != *(s16 *)v2) {
            {
                u8 local_200_17[256];
                {
                    u8 local_100_18[256];
                    fn_00944cff((u32)g_009b8f18, 0, 0, (u32)local_200_17, (u32)local_100_18);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_17, (u32)local_100_18, 304);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            fn_00932b00((u32)&local_214);
            return 0;
        }
    }
    if (fn_00932c30((u32)&local_210, 2, 1, *&local_214) != 1) {
        {
            u8 local_200_19[256];
            {
                u8 local_100_20[256];
                fn_00944cff((u32)g_009b8f18, 0, 0, (u32)local_200_19, (u32)local_100_20);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_19, (u32)local_100_20, 313);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        *&local_210 = 0;
    }
    v1 = 0;
    if (*(s16 *)&local_210 > 0) {
        do {
            if (fn_00932c30((u32)local_20c, 10, 1, *&local_214) != 1) {
                {
                    u8 local_200_21[256];
                    {
                        u8 local_100_22[256];
                        fn_00944cff((u32)g_009b8f18, 0, 0, (u32)local_200_21, (u32)local_100_22);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_21, (u32)local_100_22, 323);
                    }
                }
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            } else {
                ((T *)(self + 28))->fn_0068d0d0((u32)local_20c, 10);
            }
            v1 = v1 + 1;
        } while (v1 < *(s16 *)&local_210);
    }
    fn_00932b00((u32)&local_214);
    return 1;
}
