#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a6bf9c[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
struct T {
    void fn_007a87d0(s32);
};

void T::fn_007a87d0(s32 a1)
{
    s32 self = (s32)this;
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
    s32 v9;
    v2 = *(s32 *)a1;
    if (v2 < 0 || v2 > *(s32 *)g_00ae2364) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a6bf9c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2717);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v1 = *(s32 *)g_00ae23bc + v2 * 110;
        v9 = *(s32 *)(self + 24);
        if (*(s32 *)(self + 20) == v9 - 1) {
            v8 = fn_00945667(*(s32 *)(self + 16), v9 * 12 + 3000);
            *(s32 *)(self + 16) = v8;
            *(s32 *)(self + 24) += 250;
            if (v8 == 0) {
                {
                    u8 file_name_2[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_00a6bf9c, v8, v8, (s32)file_name_2, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_2, 2732);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_005cc7d0();
                fn_005a8f60();
                fn_00945934(-1);
            }
        }
        *(s32 *)(*(s32 *)(self + 16) + *(s32 *)(self + 20) * 12) = *(s32 *)a1;
        *(s16 *)(*(s32 *)(self + 16) + *(s32 *)(self + 20) * 12 + 4) = *(s16 *)(a1 + 4);
        *(s16 *)(*(s32 *)(self + 16) + *(s32 *)(self + 20) * 12 + 6) = *(s16 *)(a1 + 6);
        *(s32 *)(self + 20) += 1;
        if (*(s32 *)(v1 + 105) != 0) {
            v7 = *(s32 *)(self + 36);
            if (*(s32 *)(self + 32) == v7 - 1) {
                v6 = fn_00945667(*(s32 *)(self + 28), v7 * 16 + 4000);
                *(s32 *)(self + 28) = v6;
                *(s32 *)(self + 36) += 250;
                if (v6 == 0) {
                    {
                        u8 file_name_3[256];
                        u8 file_type_3[256];
                        fn_00944cff((u32)g_00a6bf9c, 0, 0, (s32)file_name_3, (s32)file_type_3);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_3, 2757);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    fn_005cc7d0();
                    fn_005a8f60();
                    fn_00945934(-1);
                }
            }
            *(s32 *)(*(s32 *)(self + 32) * 16 + *(s32 *)(self + 28)) = *(s32 *)*(s32 *)(v1 + 105);
            v5 = *(s32 *)(v1 + 26);
            if (v5 != 0) {
                *(s32 *)(*(s32 *)(self + 32) * 16 + *(s32 *)(self + 28) + 4) = *(s32 *)v5;
            } else {
                *(s32 *)(*(s32 *)(self + 32) * 16 + *(s32 *)(self + 28) + 4) = fn_0090cfc0(*(s32 *)g_00ae2350);
            }
            *(s32 *)(*(s32 *)(self + 32) * 16 + *(s32 *)(self + 28) + 12) = *(s32 *)v1;
            *(s32 *)(self + 32) += 1;
        }
        if (*(s32 *)(v1 + 97) != 0) {
            v4 = *(s32 *)(self + 68);
            v3 = *(s32 *)(self + 64);
            if (v3 == v4 - 1) {
                *(s32 *)(self + 60) = fn_00945667(*(s32 *)(self + 60), v4 * 16 + 4000);
                v3 = *(s32 *)(self + 64);
                *(s32 *)(self + 68) += 250;
                if (v3 == 0) {
                    {
                        u8 file_name_4[256];
                        u8 file_type_4[256];
                        fn_00944cff((u32)g_00a6bf9c, 0, 0, (s32)file_name_4, (s32)file_type_4);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_4, file_type_4, 2793);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    fn_005cc7d0();
                    fn_005a8f60();
                    fn_00945934(-1);
                }
            }
            *(s32 *)(v3 * 16 + *(s32 *)(self + 60)) = *(s32 *)*(s32 *)(v1 + 97);
            *(s32 *)(*(s32 *)(self + 64) * 16 + *(s32 *)(self + 60) + 4) = *(s32 *)*(s32 *)(v1 + 26);
            *(s32 *)(*(s32 *)(self + 64) * 16 + *(s32 *)(self + 60) + 12) = *(s32 *)v1;
            *(s32 *)(self + 64) += 1;
            return;
        }
    }
}
