#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099ec20[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s16 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_004b07d0();

void fn_004afbd0(s32 a1, s16 a2, s16 a3, u32 a4, u32 a5)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s16 v5;
    s16 v6;
    if (a2 >= 0 && a2 >= a3) {
        if (a3 >= 1) {
            fn_00945333(a1, a2, 4, (u32)fn_004b07d0);
            v3 = a3 + a3 * 2;
            if (v3 > a2) {
                v3 = a2;
            }
            if (v3 > 0) {
                v2 = v3;
                v1 = v2;
                do {
                    v5 = fn_0090cfc0(v2);
                    v6 = fn_0090cfc0(v2);
                    v4 = *(s32 *)(a1 + v5 * 4);
                    v1 = v1 - 1;
                    *(s32 *)(a1 + v5 * 4) = *(s32 *)(a1 + v6 * 4);
                    *(s32 *)(a1 + v6 * 4) = v4;
                } while (v1 != 0);
                return;
            }
        }
    } else {
        fn_00944cff((u32)g_0099ec20, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 241);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
}
