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
s32 fn_00932e10(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct V4 { s32 p; };
struct T {
    void fn_00555dd0(s32);
    s32 fn_0068d1b0();
    void fn_007e7b80(s32);
};

void T::fn_00555dd0(s32 a1)
{
    s32 self = (s32)this;
    s32 local_208;
    s16 local_204;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b8f18, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 355);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    *&local_208 = fn_009326e0(a1, (u32)g_009b8f58, 1, 22, 4);
    if (*&local_208 == 0) {
        {
            u8 file_name_2[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009b8f18, 0, 0, (s32)file_name_2, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_2, 363);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v13 = fn_00932e10(*(s32 *)(self + 20), 29, *(s32 *)g_00ae2364, *&local_208);
    if (v13 != *(s32 *)g_00ae2364) {
        {
            u8 file_name_3[256];
            u8 file_type_3[256];
            fn_00944cff((u32)g_009b8f18, 0, 0, (s32)file_name_3, (s32)file_type_3);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_3, 370);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00932b00((u32)&local_208);
        return;
    }
    for (v12 = 0, v10 = 43; v10 != 0; v12++, v10--) {
        v11 = (*(s32 **)self)[v12];
        if (v11 != 0) {
            ((T *)v11)->fn_007e7b80((u32)&local_208);
        }
    }
    v7 = self + 10;
    if (fn_00932e10(v7, 2, 1, *&local_208) != 1) {
        {
            u8 file_name_4[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009b8f18, 0, 0, (s32)file_name_4, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_4, file_type_4, 389);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00932b00((u32)&local_208);
        return;
    }
    v9 = *(s16 *)v7;
    if (v9 != 0) {
        v8 = fn_00932e10(*(s32 *)(self + 4), 20, v9, *&local_208);
        if (v8 != *(s16 *)v7) {
            {
                u8 file_name_5[256];
                u8 file_type_5[256];
                fn_00944cff((u32)g_009b8f18, 0, 0, (s32)file_name_5, (s32)file_type_5);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_5, 399);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_00932b00((u32)&local_208);
            return;
        }
    }
    v4 = self + 18;
    if (fn_00932e10(v4, 2, 1, *&local_208) != 1) {
        {
            u8 file_name_6[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_009b8f18, 0, 0, (s32)file_name_6, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_6, file_type_6, 408);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00932b00((u32)&local_208);
        return;
    }
    v6 = *(s16 *)v4;
    if (v6 != 0) {
        v5 = fn_00932e10(*(s32 *)(self + 12), 8, v6, *&local_208);
        v3 = *(s16 *)v4;
        if (v5 != v3) {
            {
                u8 file_name_7[256];
                u8 file_type_7[256];
                fn_00944cff((u32)g_009b8f18, 0, 0, (s32)file_name_7, (s32)file_type_7);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_7, 418);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_00932b00((u32)&local_208);
            return;
        }
    }
    v2 = self + 28;
    *&local_204 = *(s16 *)(self + 28);
    if (fn_00932e10((u32)&local_204, 2, 1, *&local_208) != 1) {
        {
            u8 file_name_8[256];
            u8 file_type_8[256];
            fn_00944cff((u32)g_009b8f18, 0, 0, (s32)file_name_8, (s32)file_type_8);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_8, file_type_8, 428);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        *&local_204 = 0;
    }
    *(s32 *)(v2 + 10) = *(s32 *)(v2 + 2);
    while ((v1 = ((T *)v2)->fn_0068d1b0()) != 0) {
        if (fn_00932e10(v1, 10, 1, *&local_208) != 1) {
            {
                u8 file_name_9[256];
                u8 file_type_9[256];
                fn_00944cff((u32)g_009b8f18, 0, 0, (s32)file_name_9, (s32)file_type_9);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_9, 439);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            break;
        }
    }
    fn_00932b00((u32)&local_208);
}
