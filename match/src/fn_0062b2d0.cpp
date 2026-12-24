#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009e7f28[];
extern "C" u8 g_009e7f68[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932e10(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_0062b2d0(s32);
    s32 fn_0068d1b0();
};

inline s32 put16(s16 v, s32 file) { return fn_00932e10((u32)&v, 2, 1, file); }
void T::fn_0062b2d0(s32 a1)
{
    s32 self = (s32)this;
    s32 local_208;
    s32 local_204;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s64 v4;
    s64 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009e7f28, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 551);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    *&local_208 = fn_009326e0(a1, (u32)g_009e7f68, 1, 22, 4);
    if (*&local_208 == 0) {
        {
            u8 file_name_2[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009e7f28, 0, 0, (s32)file_name_2, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_2, 559);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v13 = fn_00932e10(*(s32 *)self, 31, *(s32 *)g_00ae2364, *&local_208);
    if (v13 != *(s32 *)g_00ae2364) {
        {
            u8 file_name_3[256];
            u8 file_type_3[256];
            fn_00944cff((u32)g_009e7f28, 0, 0, (s32)file_name_3, (s32)file_type_3);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_3, 566);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00932b00((u32)&local_208);
        return;
    }
    v11 = self + 8;
    if (fn_00932e10(v11, 4, 1, *&local_208) != 1) {
        {
            u8 file_name_4[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009e7f28, 0, 0, (s32)file_name_4, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_4, file_type_4, 574);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00932b00((u32)&local_208);
        return;
    }
    v12 = fn_00932e10(*(s32 *)(self + 4), 48, *(s32 *)v11, *&local_208);
    if (v12 != *(s32 *)v11) {
        {
            u8 file_name_5[256];
            u8 file_type_5[256];
            fn_00944cff((u32)g_009e7f28, 0, 0, (s32)file_name_5, (s32)file_type_5);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_5, 582);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00932b00((u32)&local_208);
        return;
    }
    v8 = self + 24;
    if (fn_00932e10(v8, 4, 1, *&local_208) != 1) {
        {
            u8 file_name_6[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_009e7f28, 0, 0, (s32)file_name_6, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_6, file_type_6, 590);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00932b00((u32)&local_208);
        return;
    }
    v10 = *(s32 *)v8;
    if (v10 != 0) {
        v9 = fn_00932e10(*(s32 *)(self + 16), 22, v10, *&local_208);
        if (v9 != *(s32 *)v8) {
            {
                u8 file_name_7[256];
                u8 file_type_7[256];
                fn_00944cff((u32)g_009e7f28, 0, 0, (s32)file_name_7, (s32)file_type_7);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_7, 601);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_00932b00((u32)&local_208);
            return;
        }
    }
    v6 = self + 36;
    v5 = fn_00932e10(v6, 4, 1, *&local_208);
    if ((s32)v5 != 1) {
        {
            u8 file_name_8[256];
            u8 file_type_8[256];
            fn_00944cff((u32)g_009e7f28, 0, 0, (s32)file_name_8, (s32)file_type_8);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_8, file_type_8, 610);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00932b00((u32)&local_208);
        return;
    }
    v7 = *(s32 *)v6;
    if (v7 != 0) {
        if ((s32)fn_00932e10(*(s32 *)(self + 28), 17, v7, *&local_208) != *(s32 *)v6) {
            {
                u8 file_name_9[256];
                u8 file_type_9[256];
                fn_00944cff((u32)g_009e7f28, 0, 0, (s32)file_name_9, (s32)file_type_9);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_9, 622);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_00932b00((u32)&local_208);
            return;
        }
    }
    v2 = *(s32 *)(self + 40);
    if (put16(v2 != 0 ? *(s16 *)v2 : 0, *&local_208) != 1) {
        {
            u8 file_name_10[256];
            u8 file_type_10[256];
            fn_00944cff((u32)g_009e7f28, 0, 0, (s32)file_name_10, (s32)file_type_10);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_10, file_type_10, 637);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00932b00((u32)&local_208);
        return;
    }
    if (*(s16 *)&local_204 != 0) {
        *(s32 *)(*(s32 *)(self + 40) + 10) = *(s32 *)(*(s32 *)(self + 40) + 2);
        while ((v1 = ((T *)*(s32 *)(self + 40))->fn_0068d1b0()) != 0) {
            if (fn_00932e10(v1, 6, 1, *&local_208) != 1) {
                {
                    u8 file_name_11[256];
                    u8 file_type_11[256];
                    fn_00944cff((u32)g_009e7f28, 0, 0, (s32)file_name_11, (s32)file_type_11);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_11, 655);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return;
            }
        }
    }
    fn_00932b00((u32)&local_208);
}
