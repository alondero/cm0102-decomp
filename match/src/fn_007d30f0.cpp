#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a787d4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_00521e60(s32, s32, s32, s32, s32, s32, s32);
void fn_00521eb0(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_007d30f0(s8, s32, s32, s32);
};

u32 T::fn_007d30f0(s8 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s16 v2;
    if (a1 == -1) {
        if (a4 != 0) {
            *(s32 *)a4 = 0;
        }
        *(s16 *)a2 = 1;
        *(s16 *)a3 = 0;
        v1 = fn_00944e46(104);
        if (v1 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a787d4, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 149);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            fn_00521e60(v1, 0, 5, 6, 0, 5, *(s16 *)(self + 64));
            v2 = *(s16 *)(self + 64);
            if (v2 != 2000) {
                fn_00521eb0(v1, 0, 12, 7, 0, 5, 1, v2, 4);
            } else {
                fn_00521eb0(v1, 0, 12, 7, 0, 5, 1, 2000, 0);
            }
            *(s16 *)(v1 + 7) = 0;
            *(s16 *)(v1 + 9) = 0;
            *(s16 *)(v1 + 11) = 0;
            *(s16 *)(v1 + 13) = 0;
            *(s8 *)(v1 + 23) = 6;
            *(s16 *)(v1 + 24) = 2;
            *(s16 *)(v1 + 26) = 1;
            *(s16 *)(v1 + 28) = 2;
            *(s16 *)(v1 + 15) = 0;
            *(s16 *)(v1 + 17) = 3;
            *(s16 *)(v1 + 30) = 0;
            *(s8 *)(v1 + 32) = 1;
            *(s8 *)(v1 + 33) = 2;
            *(s8 *)(v1 + 34) = 126;
            if (*(s16 *)(self + 64) != 2000) {
                *(s16 *)(v1 + 13) = 3;
                *(s8 *)(v1 + 33) = 1;
            }
            *(s32 *)(v1 + 92) = 0;
            *(s32 *)(v1 + 96) = 0;
            *(s32 *)(v1 + 100) = 0;
            return v1;
        }
    }
    return 0;
}
