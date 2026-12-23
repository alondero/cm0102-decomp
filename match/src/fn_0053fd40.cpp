#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

s32 fn_0053fd40(s32 a1, s32 a2)
{
    u8 local_200[256];
    u8 local_100[256];
    double v1;
    s32 v2;
    s32 v3;
    s32 v4;
    double v5;
    s32 v6;
    s32 v7;
    s32 v8;
    v5 = 0.0;
    v8 = *(s32 *)a1;
    v4 = *(s32 *)a2;
    v1 = 0.0;
    if (v8 == 0 || v4 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x3fe7);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v7 = *(s32 *)(v8 + 105);
        if (v7 != 0) {
            v6 = *(s32 *)(v7 + 56);
        } else {
            v6 = 0;
        }
        v3 = *(s32 *)(v4 + 105);
        if (v3 != 0) {
            v2 = *(s32 *)(v3 + 56);
        } else {
            v2 = 0;
        }
        if (v6 != 0) {
            v5 = *(double *)(v6 + 35);
        }
        if (v2 != 0) {
            v1 = *(double *)(v2 + 35);
        }
        if (v5 < v1) {
            return -1;
        }
        if (v5 > v1) {
            return 1;
        }
    }
    return 0;
}
