#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099c15c[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74434[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_006826d0(s32);
    s32 fn_007e6f20(s32);
};

u32 fn_0049ecd0(s32 a1, s32 a2, s32 a3, s32 a4)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    if (a1 != 0 && a2 != 0 && a3 != 0 && a4 != 0) {
        *(s32 *)a2 = 0;
        *(s32 *)a3 = 0;
        *(s32 *)a4 = 0;
        v5 = *(s32 *)a1;
        if (v5 > -1) {
            v4 = *(s32 *)(*(s32 *)g_00adadfc + v5 * 4);
            if (v4 != 0 && ((T *)*(s32 *)g_00b74434)->fn_007e6f20(*(s32 *)(a1 + 20)) == 0) {
                v6 = *(s8 *)(a1 + 66);
                if (v6 > -1) {
                    *(s32 *)a2 = *(s32 *)(*(s32 *)(v4 + 12) + v6 * 4);
                } else {
                    *(s32 *)a2 = v4;
                }
                v1 = *(s32 *)a2;
                if (v1 != 0 && *(s8 *)(v1 + 67) == 2) {
                    v2 = 0;
                    if (*(s16 *)(v1 + 62) > 0) {
                        do {
                            v3 = ((T *)v1)->fn_006826d0(v2);
                            if (*(s32 *)v3 == *(s32 *)(a1 + 28)) {
                                *(s32 *)a3 = v3;
                            }
                            if (*(s32 *)v3 == *(s32 *)(a1 + 32)) {
                                *(s32 *)a4 = v3;
                            }
                            v1 = *(s32 *)a2;
                            v2 = v2 + 1;
                        } while (v2 < *(s16 *)(v1 + 62));
                    }
                    if (*(s32 *)a3 != 0 && *(s32 *)a4 != 0) {
                        return 1;
                    }
                }
            }
        }
    } else {
        fn_00944cff((u32)g_0099c15c, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x2342);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    return 0;
}
