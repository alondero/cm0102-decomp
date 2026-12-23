#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a83b78[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_0058f120(s32, s32);
    s32 fn_0068d1b0();
    void fn_0068d1f0(s32);
    u32 fn_0086df90(s32, s32);
};

u32 T::fn_0086df90(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    u8 v3;
    u8 v4;
    u8 v5;
    if (a1 == 0) {
        fn_00944cff((u32)g_00a83b78, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 2775);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    v1 = ((T *)*(s32 *)(self + 4))->fn_0058f120(*(s32 *)(*(s32 *)(self + 16) + *(s32 *)a1 * 8), *(s32 *)(*(s32 *)(self + 16) + *(s32 *)a1 * 8 + 4));
    if (a2 != 0 && v1 != 0) {
        *(s32 *)(v1 + 10) = *(s32 *)(v1 + 2);
        v2 = ((T *)v1)->fn_0068d1b0();
        if (v2 != 0) {
            do {
                if ((a2 & 1) == 0 || *(u8 *)(v2 + 8) > 49) {
                    if ((s8)(a2 & 2) != 0) {
                        v5 = *(u8 *)(v2 + 8);
                        if (v5 >= 50 && v5 <= 99) {
                            goto L18_l;
                        }
                    }
                    if ((s8)(a2 & 4) != 0) {
                        v4 = *(u8 *)(v2 + 8);
                        if (v4 >= 100 && v4 <= 149) {
                            goto L18_l;
                        }
                    }
                    if ((s8)(a2 & 8) != 0) {
                        v3 = *(u8 *)(v2 + 8);
                        if (v3 >= 150 && v3 <= 199) {
                            goto L18_l;
                        }
                    }
                    ((T *)v1)->fn_0068d1f0(v2);
                }
            L18_l:;
                ;
                v2 = ((T *)v1)->fn_0068d1b0();
            } while (v2 != 0);
        }
    }
    return v1;
}
