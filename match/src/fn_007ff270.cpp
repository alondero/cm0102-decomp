#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7ddbc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005a8f60();
void fn_005cc7d0();
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
extern "C" void *memcpy(void *, const void *, u32);
struct T {
    u32 fn_007ff270(s32, s32, s32);
};

u32 T::fn_007ff270(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v7 = *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018);
    if (v7 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7ddbc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 1754);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (a1 < 0 || a1 > 59) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a7ddbc, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_1, (s32)file_type_2, 1760);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v1;
    }
    if (*(s32 *)(v7 + a1 * 8 + 24) != 0) {
        fn_00944c94(*(s32 *)(v7 + a1 * 8 + 20));
        *(s32 *)(*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018) + a1 * 8 + 24) = 0;
    }
    if (a2 != 0 && a3 != 0) {
        v4 = strlen((s8 *)a2) + 1;
        *(s32 *)(*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018) + a1 * 8 + 20) = fn_00944cf1(v4);
        v5 = *(s32 *)(*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018) + a1 * 8 + 20);
        if (v5 == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_00a7ddbc, v5, v5, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_3, (s32)file_type_4, 1783);
                v6 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return v6;
        }
        memcpy((void *)v5, (void *)a2, v4);
        v3 = *(s16 *)(self + 0x382a) * 768;
        *(s32 *)(*(s32 *)(v3 + self + 2018) + a1 * 8 + 24) = 1;
        return v3;
    }
    *(s32 *)(*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018) + a1 * 8 + 20) = a2;
    v2 = *(s16 *)(self + 0x382a);
    *(s32 *)(*(s32 *)(v2 * 768 + self + 2018) + a1 * 8 + 24) = 0;
    return v2;
}
