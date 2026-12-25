#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a6a22c[];
extern "C" s32 g_00ae2390;
extern "C" s32 g_00ae23e8;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_00539b90(s32);
s32 fn_0053a0e0(s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s16 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
void fn_0079d480();
struct T {
    void fn_0079c5c0(s32, s32);
};

void T::fn_0079c5c0(s32 a1, s32 a2)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    if (a2 == 0 || *(s32 *)(a2 + 113) != 0) {
        v2 = fn_00945667(g_00ae23e8, g_00ae2390 * 43 + a1 * 43);
        g_00ae23e8 = v2;
        if (v2 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a6a22c, v2, v2, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 834);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        v5 = v2 + g_00ae2390 * 43;
        if (a1 > 0) {
            v4 = v5 + 8;
            v3 = a1;
            do {
                *(s32 *)(v4 - 4) = fn_00539b90(a2);
                *(s32 *)v4 = fn_0053a0e0(a2);
                *(s32 *)(v4 + 14) = a2;
                *(s16 *)(v4 + 26) = (s8)(fn_0090cfc0(80) + 1);
                *(s16 *)(v4 + 22) = (s8)(fn_0090cfc0(80) + 40);
                *(s16 *)(v4 + 24) = (s8)(fn_0090cfc0(80) + 40);
                *(s8 *)(v4 + 28) = fn_0090cfc0(10) + 5;
                *(s8 *)(v4 + 29) = fn_0090cfc0(10) + 5;
                *(s8 *)(v4 + 30) = fn_0090cfc0(10) + 5;
                *(s8 *)(v4 + 31) = fn_0090cfc0(10) + 7;
                *(s8 *)(v4 + 32) = fn_0090cfc0(10) + 7;
                *(s8 *)(v4 + 33) = fn_0090cfc0(10) + 7;
                *(s8 *)(v4 + 34) = fn_0090cfc0(10) + 7;
                *(s32 *)(v4 + 18) = 0;
                *(s16 *)(v4 + 6) = fn_0090cfc0(10) + 1960;
                *(s16 *)(v4 + 4) = fn_0090cfc0(300) + 1;
                v4 = v4 + 43;
                v3 = v3 - 1;
            } while (v3 != 0);
            v2 = g_00ae23e8;
        }
        v1 = g_00ae2390 += a1;
        fn_00945333(v2, v1, 43, (u32)fn_0079d480);
    }
}
