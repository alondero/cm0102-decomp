#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a8190[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_004dc970();
struct T {
    void fn_00417c10(s32, s32);
    void fn_004c9f60(s32, s32, s32, s8);
    void fn_0054a110();
};

void T::fn_004c9f60(s32 a1, s32 a2, s32 a3, s8 a4)
{
    u8 local_220[12];
    u8 local_214[20];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    ((T *)(u32)local_214)->fn_0054a110();
    v7 = *(s32 *)(((s32)this) + 40);
    if (v7 != 0) {
        *(s32 *)local_220 = *(s32 *)a1;
        *(s32 *)(local_220 + 4) = *(s32 *)a3;
        *(s32 *)(local_220 + 8) = *(s32 *)a2;
        if (fn_00946464((u32)local_220, v7, *(s32 *)(((s32)this) + 44), 21, (u32)fn_004dc970) != 0) {
            goto L11_l;
        }
    }
    if (*(s32 *)(((s32)this) + 40) == 0) {
        v5 = fn_00944e46(420);
        *(s32 *)(((s32)this) + 40) = v5;
        if (v5 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009a8190, v5, v5, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 1457);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        *(s32 *)(((s32)this) + 48) = 20;
    }
    v4 = *(s32 *)(((s32)this) + 48);
    if (v4 == *(s32 *)(((s32)this) + 44)) {
        v3 = fn_00945667(*(s32 *)(((s32)this) + 40), v4 * 21 + 420);
        *(s32 *)(((s32)this) + 40) = v3;
        if (v3 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009a8190, v3, v3, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_1, (s32)file_type_2, 1468);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        *(s32 *)(((s32)this) + 48) += 20;
    }
    *(s32 *)(*(s32 *)(((s32)this) + 44) * 21 + *(s32 *)(((s32)this) + 40)) = *(s32 *)a1;
    *(s32 *)(*(s32 *)(((s32)this) + 44) * 21 + *(s32 *)(((s32)this) + 40) + 4) = *(s32 *)a3;
    ((T *)(*(s32 *)(((s32)this) + 44) * 21 + *(s32 *)(((s32)this) + 40) + 12))->fn_00417c10((u32)(local_214 + 12), (u32)g_00ae2c90);
    *(s8 *)(*(s32 *)(((s32)this) + 44) * 21 + *(s32 *)(((s32)this) + 40) + 20) = a4;
    *(s32 *)(*(s32 *)(((s32)this) + 44) * 21 + *(s32 *)(((s32)this) + 40) + 8) = *(s32 *)a2;
    fn_00945333(*(s32 *)(((s32)this) + 40), *(s32 *)(((s32)this) + 44) += 1, 21, (u32)fn_004dc970);
L11_l:;
    ;
}
