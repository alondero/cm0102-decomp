#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a17bec[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_00757ea0();
struct T {
    void fn_00417c10(s32, s32);
    void fn_0054a110();
    void fn_00754740(s32, s32, s32, double);
};

inline s32 least(s32 a, s32 b)
{
    return a < b ? a : b;
}
void T::fn_00754740(s32 a1, s32 a2, s32 a3, double a4)
{
    u8 local_224[8];
    u8 local_21c[28];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    ((T *)(u32)local_21c)->fn_0054a110();
    v5 = *(s32 *)(((s32)this) + 12);
    if (v5 != 0) {
        *(s32 *)local_224 = *(s32 *)a1;
        if (a2 != 0) {
            *(s32 *)(local_224 + 4) = *(s32 *)a2;
        } else {
            *(s32 *)(local_224 + 4) = -1;
        }
        if (fn_00946464((u32)local_224, v5, *(s32 *)(((s32)this) + 20), 25, (u32)fn_00757ea0) != 0) {
            return;
        }
    }
    if (*(s32 *)(((s32)this) + 12) == 0) {
        v4 = fn_00944e46(500);
        *(s32 *)(((s32)this) + 12) = v4;
        if (v4 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a17bec, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x665d);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        *(s32 *)(((s32)this) + 16) = 20;
    }
    v3 = *(s32 *)(((s32)this) + 16);
    if (v3 == *(s32 *)(((s32)this) + 20)) {
        v2 = fn_00945667(*(s32 *)(((s32)this) + 12), v3 * 25 + 500);
        *(s32 *)(((s32)this) + 12) = v2;
        if (v2 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00a17bec, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x6668);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        *(s32 *)(((s32)this) + 16) += 20;
    }
    *(s32 *)(*(s32 *)(((s32)this) + 20) * 25 + *(s32 *)(((s32)this) + 12)) = *(s32 *)a1;
    *(s32 *)(*(s32 *)(((s32)this) + 20) * 25 + *(s32 *)(((s32)this) + 12) + 4) = *(s32 *)a2;
    ((T *)(*(s32 *)(((s32)this) + 20) * 25 + *(s32 *)(((s32)this) + 12) + 8))->fn_00417c10((u32)(local_21c + 20), (u32)g_00ae2c90);
    *(s8 *)(*(s32 *)(((s32)this) + 20) * 25 + *(s32 *)(((s32)this) + 12) + 16) = 0;
        *(s32 *)(*(s32 *)(((s32)this) + 20) * 25 + *(s32 *)(((s32)this) + 12) + 17) = least(a3, 0x2faf080);
    *(s32 *)(*(s32 *)(((s32)this) + 20) * 25 + *(s32 *)(((s32)this) + 12) + 21) = (s32)(a4 * 100.0);
    v1 = *(s32 *)(((s32)this) + 20) += 1;
    fn_00945333(*(s32 *)(((s32)this) + 12), v1, 25, (u32)fn_00757ea0);
}
