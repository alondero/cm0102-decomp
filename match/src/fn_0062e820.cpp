#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009e7f28[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_0053b900(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
void fn_00778e90();
struct T {
    void fn_00417c10(s32, s32);
    void fn_0062e820(s32, s8, s32, s32);
};

void T::fn_0062e820(s32 a1, s8 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    u8 local_208[8];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    if (a2 != 4) {
        if (a2 == 3) {
            if (fn_0090cfc0(15) != 0) {
                goto L16_l;
            }
        } else {
            if (fn_0090cfc0(4) == 0) {
                goto L16_l;
            }
        }
        if (fn_0053b900(*(s32 *)g_00ae23b4 + a3 * 581) == 0) {
            v6 = *(s32 *)(self + 32);
            if (*(s32 *)(self + 36) >= v6) {
                v7 = *(s32 *)(self + 28);
                v5 = v6 + 30;
                *(s32 *)(self + 32) = v5;
                if (v7 != 0) {
                    v4 = fn_00945667(v7, v5 * 17);
                } else {
                    v4 = fn_00944e46(v5 * 17);
                }
                *(s32 *)(self + 28) = v4;
                if (v4 == 0) {
                    fn_00944cff((u32)g_009e7f28, 0, 0, (u32)local_100, (u32)local_200);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 3329);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                    return;
                }
            }
            ((T *)(*(s32 *)(self + 36) * 17 + *(s32 *)(self + 28)))->fn_00417c10((u32)local_208, a1);
            *(s8 *)(*(s32 *)(self + 36) * 17 + *(s32 *)(self + 28) + 8) = a2;
            *(s32 *)(*(s32 *)(self + 36) * 17 + *(s32 *)(self + 28) + 9) = a3;
            if (a4 != 0) {
                v3 = *(s32 *)a4;
            } else {
                v3 = -1;
            }
            *(s32 *)(*(s32 *)(self + 36) * 17 + *(s32 *)(self + 28) + 13) = v3;
            v2 = *(s32 *)(self + 28);
            v1 = *(s32 *)(self + 36) += 1;
            fn_00945333(v2, v1, 17, (u32)fn_00778e90);
        }
    }
L16_l:;
    ;
}
