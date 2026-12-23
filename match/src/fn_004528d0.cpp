#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098b6a0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_00452fe0(s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
struct T {
    u32 fn_004528d0(s32, s32);
};

u32 T::fn_004528d0(s32 a1, s32 a2)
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
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098b6a0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x16b5);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v4 = *(s32 *)(self + 28);
        v3 = *(s32 *)a1 * 106 + v4;
        v2 = v3;
        if (*(s32 *)(v3 + 4) == -1 && a2 != 0) {
            v7 = *(s32 *)(self + 20);
            if (*(s32 *)(self + 24) == v7) {
                v6 = v7 + 50;
                *(s32 *)(self + 20) = v6;
                v5 = fn_00945667(*(s32 *)(self + 16), v6 * 907);
                *(s32 *)(self + 16) = v5;
                if (v5 == 0) {
                    {
                        u8 file_name_1[256];
                        u8 file_type_2[256];
                        fn_00944cff((u32)g_0098b6a0, 0, 0, (s32)file_name_1, (s32)file_type_2);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x16c9);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    fn_005cc7d0();
                    fn_005a8f60();
                    fn_00945934(-1);
                }
            }
            *(s32 *)(v2 + 4) = *(s32 *)(self + 24);
            *(s32 *)(self + 24) += 1;
            fn_00452fe0(*(s32 *)(v2 + 4) * 907 + *(s32 *)(self + 16));
        }
        v1 = *(s32 *)(v2 + 4);
        if (v1 > -1) {
            return v1 * 907 + *(s32 *)(self + 16);
        }
    }
    return 0;
}
