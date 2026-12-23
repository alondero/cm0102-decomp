#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b8f18[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_00556270(s32, s32, s32);
    void fn_00556d00(s32, s16);
    s32 fn_007e82e0(s32, s32);
};

void T::fn_00556270(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    v1 = 4;
    v5 = *(s32 *)a1 * 29 + *(s32 *)(self + 20);
    v4 = 0;
    do {
        v8 = *(s8 *)(v5 + v4);
        if (v8 != -1) {
            v7 = *(s32 *)(*(s32 *)self + v8 * 4);
            v12 = *(s32 *)(v7 + 23);
            if (v12 != -1) {
                if (a3 != 0) {
                    v13 = *(s32 *)(a3 + 83);
                    if (v13 != 0) {
                        if (*(s32 *)v13 == v12) {
                            goto L19_l;
                        }
                    }
                }
            } else {
                v9 = *(s32 *)(v7 + 27);
                if (v9 == -1) {
                    goto L19_l;
                }
                if (a3 != 0) {
                    v11 = *(s32 *)(a3 + 83);
                    if (v11 != 0) {
                        v10 = *(s32 *)(v11 + 113);
                        if (v10 != 0 && *(s32 *)v10 == v9) {
                            goto L19_l;
                        }
                    }
                }
            }
            v2 = ((T *)v7)->fn_007e82e0(*(s32 *)a1, 0);
            if (v2 != 0) {
                v6 = *(s16 *)(v2 + 6);
                if (v6 > -1) {
                    ((T *)self)->fn_00556d00(*(s32 *)a1, v6);
                }
                if (*(s8 *)(v5 + 28) != 0) {
                    fn_00944cff((u32)g_009b8f18, 0, 0, (u32)local_100, (u32)local_200);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 569);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                v3 = *(s32 *)a1 * 29 + v4;
                *(s8 *)(*(s32 *)(self + 20) + v3) = -1;
                *(s32 *)(*(s32 *)(self + 20) + v3 + 1) = -1;
                *(s32 *)v2 = -1;
            }
        }
    L19_l:;
        ;
        v4 = v4 + 5;
        v1 = v1 - 1;
    } while (v1 != 0);
}
