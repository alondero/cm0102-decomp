#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009ca1d4[];
extern "C" u8 g_009ca1e0[];
extern "C" u8 g_00ae235c[];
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
    u8 fn_005a53d0(s32);
    s32 fn_0068d1b0();
};

u8 T::fn_005a53d0(s32 a1)
{
    s32 self = (s32)this;
    s32 local_208;
    s32 local_204;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009ca1e0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 265);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    *&local_208 = fn_009326e0(a1, (u32)g_009ca1d4, 1, 22, 4);
    if (*&local_208 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009ca1e0, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 273);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    *&local_204 = *(s16 *)*(s32 *)self;
    if (fn_00932e10((u32)&local_204, 4, 1, *&local_208) != 1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009ca1e0, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 281);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00932b00((u32)&local_208);
        return 0;
    }
    *(s32 *)(*(s32 *)self + 10) = *(s32 *)(*(s32 *)self + 2);
    for (v3 = 0; v3 < *(s16 *)*(s32 *)self; v3 = v3 + 1) {
        v4 = ((T *)*(s32 *)self)->fn_0068d1b0();
        if (v4 == 0) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                fn_00944cff((u32)g_009ca1e0, 0, 0, (s32)file_name_5, (s32)file_type_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 291);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_00932b00((u32)&local_208);
            return 0;
        }
        if (fn_00932e10(v4, 14, 1, *&local_208) != 1) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                fn_00944cff((u32)g_009ca1e0, 0, 0, (s32)file_name_7, (s32)file_type_8);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 297);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_00932b00((u32)&local_208);
            return 0;
        }
    }
    if (fn_00932e10((u32)g_00ae235c, 4, 1, *&local_208) != 1) {
        {
            u8 file_name_9[256];
            u8 file_type_10[256];
            fn_00944cff((u32)g_009ca1e0, 0, 0, (s32)file_name_9, (s32)file_type_10);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 306);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00932b00((u32)&local_208);
        return 0;
    }
    if (fn_00932e10(*(s32 *)(self + 8), 1, *(s32 *)g_00ae235c, *&local_208) != *(s32 *)g_00ae235c) {
        {
            u8 file_name_11[256];
            u8 file_type_12[256];
            fn_00944cff((u32)g_009ca1e0, 0, 0, (s32)file_name_11, (s32)file_type_12);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 314);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00932b00((u32)&local_208);
        return 0;
    }
    *&local_204 = *(s16 *)*(s32 *)(self + 4);
    if (fn_00932e10((u32)&local_204, 4, 1, *&local_208) != 1) {
        {
            u8 file_name_13[256];
            u8 file_type_14[256];
            fn_00944cff((u32)g_009ca1e0, 0, 0, (s32)file_name_13, (s32)file_type_14);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 323);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00932b00((u32)&local_208);
        return 0;
    }
    *(s32 *)(*(s32 *)(self + 4) + 10) = *(s32 *)(*(s32 *)(self + 4) + 2);
    for (v1 = 0; v1 < *(s16 *)*(s32 *)(self + 4); v1 = v1 + 1) {
        v2 = ((T *)*(s32 *)(self + 4))->fn_0068d1b0();
        if (v2 == 0) {
            {
                u8 file_name_15[256];
                u8 file_type_16[256];
                fn_00944cff((u32)g_009ca1e0, 0, 0, (s32)file_name_15, (s32)file_type_16);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_15, file_type_16, 333);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_00932b00((u32)&local_208);
            return 0;
        }
        if (fn_00932e10(v2, 17, 1, *&local_208) != 1) {
            {
                u8 file_name_17[256];
                u8 file_type_18[256];
                fn_00944cff((u32)g_009ca1e0, 0, 0, (s32)file_name_17, (s32)file_type_18);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_17, file_type_18, 339);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_00932b00((u32)&local_208);
            return 0;
        }
    }
    fn_00932b00((u32)&local_208);
    return 1;
}
