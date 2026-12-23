#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009ccc48[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_00521e60(s32, s32, s32, s32, s32, s32, s32);
void fn_00521eb0(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_005bf5d0(s8, s32, s32, s32);
};

u32 T::fn_005bf5d0(s8 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    u8 local_20c[12];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    if (a1 == -1) {
        *(s16 *)local_20c = 512;
        *(s16 *)(local_20c + 2) = 1024;
        *(s16 *)(local_20c + 4) = 2048;
        *(s16 *)(local_20c + 6) = 0x1000;
        *(s16 *)(local_20c + 8) = 0x2000;
        *(s16 *)(local_20c + 10) = 0x4000;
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
                fn_00944cff((u32)g_009ccc48, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 151);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            fn_00521e60(v1, 0, 5, 6, 0, 5, *(s16 *)(self + 64));
            if (*(s16 *)(self + 64) == 2001) {
                fn_00521eb0(v1, 0, 24, 6, 0, 5, 2, 2001, 1024);
            } else {
                fn_00521eb0(v1, 0, 24, 6, 0, 5, 2, *(s16 *)(self + 64), *(s16 *)((u32)local_20c + fn_0090cfc0(6) * 2));
            }
            *(s16 *)(v1 + 7) = 0;
            *(s16 *)(v1 + 9) = 0;
            *(s16 *)(v1 + 11) = 0;
            *(s16 *)(v1 + 13) = 1;
            *(s8 *)(v1 + 23) = 6;
            *(s16 *)(v1 + 24) = 2;
            *(s16 *)(v1 + 26) = 1;
            *(s16 *)(v1 + 28) = 2;
            *(s16 *)(v1 + 15) = 0;
            *(s16 *)(v1 + 30) = 0;
            *(s8 *)(v1 + 32) = 0;
            *(s8 *)(v1 + 33) = 1;
            *(s8 *)(v1 + 34) = 0;
            *(s32 *)(v1 + 92) = 0xea60;
            *(s32 *)(v1 + 96) = 0;
            *(s32 *)(v1 + 100) = 0;
            return v1;
        }
    }
    return 0;
}
