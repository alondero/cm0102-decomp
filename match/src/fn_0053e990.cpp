#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_004a7f20(s32, s32);
};

u32 fn_0053e990(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (a1 == 0) {
        fn_00944cff((u32)g_009b5ac8, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x3d90);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    if (*(s32 *)(a1 + 97) == 0 && *(s32 *)(a1 + 105) == 0) {
        return 0;
    }
    v4 = *(s32 *)(a1 + 4);
    if (v4 != 0 && *(s32 *)(v4 + 51) != a2) {
        return 0;
    }
    v3 = *(s32 *)(a1 + 8);
    if (v3 != 0 && *(s32 *)(v3 + 51) != a3) {
        return 0;
    }
    v2 = *(s32 *)(a1 + 12);
    if (v2 != 0 && *(s32 *)(v2 + 51) != a4) {
        return 0;
    }
    if (a5 != 0) {
        v1 = ((T *)a5)->fn_004a7f20(*(s32 *)(a1 + 16), *(s32 *)(a1 + 20));
        if (v1 == 0) {
            return v1;
        }
    }
    return 1;
}
